#include <iostream>
using namespace std;

bool isEmpty(Node* top) {
    if (top == nullptr) return true;
    return false;
}

void push(Node*& top, int x) {
    Node* temp = new Node;
    temp->data = x;
    temp->link = top;
    top = temp;
}

int pop(Node*& top) {
    if (isEmpty(top)) return -1;
    int val = top->data;
    Node* temp = top;
    
    top = top->link;
    delete temp;

    return val;   
}

int peek(Node*& top) {
    if (isEmpty(top)) return -1;
    return top->data;
}

void clear(Node*& top) {
    while (top != nullptr) {
        Node* temp = top;
        top = top->link;
        delete temp;
    }
}

int stackSize(Node* top) {
    int size = 0;
    Node* temp = top;
    while (temp!=nullptr) {
        size++;
        temp = temp->link;
    }

    return size;
}

void swapTopTwo(Node*& top) {
    if (isEmptry(top) || top->link == nullptr) return;
    Node* first = top;
    Node* second = top->link;
    first->link = second->link;
    second->link = first;
    top = second;
}

void removeSmallest(Node*& top) {
    if (isEmpty(top)) return;
    Node* prev = top;
    Node* current = top->link;
    Node* currmin = top;
    Node* prevmin = nullptr;
    int min = top->data;

    while (current != nullptr) {
        if (current->data < min) {
            min = current->data;
            currmin = current;
            prevmin = prev;
        }
        current = current->link;
        prev = prev->link;
    }

    if (prevmin == nullptr) {
        top = top->link;
    } else {
        prevmin->link = currmin->link;
    }

    delete currmin;
}
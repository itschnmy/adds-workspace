#include "LinkedList.h"
#include <iostream>
#include <limits>
using namespace std;

LinkedList::LinkedList() : head(nullptr) {}

LinkedList::LinkedList(int* array, int len) : head(nullptr) {
    if (len <= 0) return;
    head = new Node(array[0]);
    Node* temp = head;
    for (int i = 1; i < len; i++) {
        temp->link = new Node(array[i]);
        temp = temp->link;
    }
}

void LinkedList::insertPosition(int pos, int newNum) {
    Node* newNode = new Node(newNum);

    if (pos <= 1 || head == nullptr) {
        newNode->link = head;
        head = newNode;
        return;
    }
    Node* current = head;
    for (int i = 1; i < pos - 1 && current->link != nullptr; i++) {
        current = current->link;
    }

    newNode->link = current->link;
    current->link = newNode;
}

bool LinkedList::deletePosition(int pos) {
    if (pos < 1 || head == nullptr) return false;
    if (pos == 1) {
        Node* temp = head;
        head = head->link;
        delete temp;
        return true;
    }
    
    Node* current = head;
    for (int i = 1; i < pos - 1 && current->link != nullptr; i++) {
        current = current->link;
    }

    if (current->link == nullptr) return false;
    Node* temp = current->link;
    current->link = temp->link;
    delete temp;
    return true;
}

int LinkedList::get(int pos) {
    if (pos < 1 || head = nullptr) {
        return numeric_limits<int>::max();
    }

    Node* current = head;
    for (int i = 1; i < pos && current->link != nullptr; i++) {
        current = current->link;
    }

    if (current == nullptr) return numeric_limits<int>::max();
    return current->data;

    //or
    //int index = 1;
    //while (current != nullptr) {
    //  if (index = pos) return current->data;
    //  current = current->link;
    //  index++;
    //}
    //return numeric_limits<int>::max();
}

int LinkedList::search(int target) {
    Node* current = head;
    int index = 1;
    while (current != nullptr) {
        if (current->data == target) return index;
        current = current->link;
        index++;
    }
    return -1;
}

void printList() {
    if (head == nullptr) return;
    cout << "["
    Node* current = head;
    while (current != nullptr) {
        cout << current->data;
        if (current->link != nullptr) cout << " ";
        current = current->link;
    }
    cout << "]" << endl;
}

LinkedList::~LinkedList() {
    Node* current = head;
    
    while (current != nullptr) {
        Node* temp = current;
        current = temp->link;
        delete temp;
    }

    head = nullptr;
}
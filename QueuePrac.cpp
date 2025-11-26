#include <iostream>
using namespace std;

bool isEmpty(Node* front) {
    if (front == nullptr) return true;
    return false;
}

void enqueue(Node*& front, Node*& rear, int x) {
    Node* newNode = new Node;
    newNode->data = x;
    newNode->link = nullptr;

    if (front == nullptr) {
        front = newNode;
        rear = newNode;
    }

    rear->link = newNode;
    rear = newNode;
}

int dequeue(Node*& front, Node*& rear) {
    if (isEmpty(front)) return -1;
    int val = front->data;
    if (front == rear) {
        delete front;
        front = nullptr;
        rear = nullptr;
    } else {
        Node* temp = front;
        front = front->link;
        delete temp;
    }
    return val;
}


void clearQueue(Node*& front, Node*& rear) {
    if (isEmpty(front)) return;
    Node* current = front;
    while (current != nullptr) {
        Node* temp = current;
        current = current->link;
        delete temp;
    }
    rear = nullptr;
    front = nullptr;
}



#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* link
}

void deleteHead() {
    if (head == nullptr) return;
    Node* current = head;
    head = current->link;
    delete current;
}

void deleteLastNode() {
    if (head == nullptr) return;
    if (head->link == nullptr) {
        delete head;
        head = nullptr;
        return;
    }
    Node* current = head;
    while (current->link->link != nullptr) {
        current = current->link;
    }
    delete current->link;
    current->link = nullptr;
}

void deletePos(int pos) { //0-based index
    if (head == nullptr || pos < 0) {
        return;
    }
    Node* current = head;
    if (pos == 0) {
        head = current->link;
        delete current;
        return;
    }

    for (int i = 0; i < pos - 1 && current != nullptr; i++) {
        current = current->link;
    }

    Node* temp = current->link;
    current = temp->link;
    delete temp;
}


bool deleteFirstVal(int val) {
    Node* current = head;
    while (current != nullptr) {
        if (current->data = val) {
            Node* temp = current;
            current = temp->link;
            delete temp;
            return true;
        }
        current = current->link;
    }
    return false;
}

void swapVal(int i, int j) {
    if (i < 0 || j < 0 || head == nullptr) return;
    if (i == j) return;
    Node* curr= head;
    Node* NodeI = nullptr;
    Node* NodeJ = nullptr;
    int pos = 0;
    while (curr != head) {
        if (pos == i) NodeI = curr;
        if (pos == j) NodeJ = curr;

        curr = curr->link;
        pos++
    }

    if (NodeI == nullptr || NodeJ == nullptr) return;
    swap(NodeI->data, NodeJ->data); 
}

void deleteSmallest() {
    if (head == nullptr) return;
    Node* current = head;
    Node* prev = nullptr;
    Node* currmin = head;
    Node* prevmin = nullptr;

    while (current != nullptr) {
        if (current->data < currmin->data) {
            currmin = current;
            prevmin = prev;
        }
        prev = current;
        current = current->link; 
    }

    if (prevmin == nullptr) {
        head = currmin->link;
    } else {
        prevmin->link = currmin->link;
    }
    
    delete currmin;

}
#ifndef NODE_H
#define NODE_H

class Node {
private:
    Node* link;
    int data;
public:
    Node(int data);
    friend class LinkedList;
};

#endif
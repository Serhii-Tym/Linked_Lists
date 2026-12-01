#pragma once

class Node {
public:
    Node* next;
    int data;

    explicit Node(int value);
    void setNode(Node* node);
    Node* getNode();
    void setData(int value);
    int getData();
};
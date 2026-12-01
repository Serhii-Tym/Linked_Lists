#include "Node.h"

Node::Node(int value) : data(value), next(nullptr) {}

void Node::setNode(Node* node) {
    next = node;
}

Node* Node::getNode() {
    return next;
}

void Node::setData(int value) {
    data = value;
}

int Node::getData() {
    return data;
}
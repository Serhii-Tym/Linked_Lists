#include "PNode.h"

PNode::PNode(const Person& value) : data(value), next(nullptr) {}

void PNode::setNode(PNode* node) {
    next = node;
}

PNode* PNode::getNode() {
    return next;
}

void PNode::setData(const Person& value) {
    data = value;
}

Person PNode::getData() {
    return data;
}
#include "SNode.h"

SNode::SNode(const std::string& value) : data(value), next(nullptr) {}

void SNode::setNode(SNode* node) {
    next = node;
}

SNode* SNode::getNode() {
    return next;
}

void SNode::setData(const std::string& value) {
    data = value;
}

std::string SNode::getData() {
    return data;
}
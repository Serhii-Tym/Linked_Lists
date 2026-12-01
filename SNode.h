#pragma once

#include <string>

class SNode {
public:
    SNode* next;
    std::string data;

    explicit SNode(const std::string& value);
    void setNode(SNode* node);
    SNode* getNode();
    void setData(const std::string& value);
    std::string getData();
};
#pragma once

#include "Person.h"

class PNode {
public:
    PNode* next;
    Person data;

    explicit PNode(const Person& value);
    void setNode(PNode* node);
    PNode* getNode();
    void setData(const Person& value);
    Person getData();
};
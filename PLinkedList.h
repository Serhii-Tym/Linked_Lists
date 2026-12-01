#pragma once

#include "PList.h"
#include "PNode.h"
#include "Person.h"

class PLinkedList : public PList {
private:
    PNode* head;
    PNode* tail;
    int listSize;

public:
    PLinkedList();
    ~PLinkedList() override;
    void addToFront(const Person& value) override;
    void addToRear(const Person& value) override;
    bool isEmpty() override;
    Person peekAtFront() override;
    Person peekAtRear() override;
    Person removeFront() override;
    Person removeRear() override;
    int search(const Person& target) override;
    int size() override;
};
#pragma once

#include "SList.h"
#include "SNode.h"
#include <string>

class SLinkedList : public SList {
private:
    SNode* head;
    SNode* tail;
    int listSize;

public:
    SLinkedList();
    ~SLinkedList() override;
    void addToFront(const std::string& value) override;
    void addToRear(const std::string& value) override;
    bool isEmpty() override;
    std::string peekAtFront() override;
    std::string peekAtRear() override;
    std::string removeFront() override;
    std::string removeRear() override;
    int search(const std::string& target) override;
    int size() override;
};
#pragma once

#include "IList.h"
#include "Node.h"

class LinkedList : public IList {
private:
    Node* head;
    Node* tail;
    int listSize;

public:
    LinkedList();
    ~LinkedList() override;
    void addToFront(int value) override;
    void addToRear(int value) override;
    bool isEmpty() override;
    int peekAtFront() override;
    int peekAtRear() override;
    int removeFront() override;
    int removeRear() override;
    int search(int target) override;
    int size() override;
};
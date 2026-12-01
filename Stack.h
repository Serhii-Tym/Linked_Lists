#pragma once

#include "IStack.h"
#include "LinkedList.h"

class Stack : public IStack {
private:
    LinkedList list;

public:
    Stack() = default;
    ~Stack() override = default;

    void push(int value) override;
    int pop() override;
    int peek() override;
    bool isEmpty() override;
    int size() override;
};
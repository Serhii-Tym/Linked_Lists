#pragma once

#include "Person.h"

class PList {
public:
    virtual ~PList() = default;
    virtual void addToFront(const Person& value) = 0;
    virtual void addToRear(const Person& value) = 0;
    virtual bool isEmpty() = 0;
    virtual Person peekAtFront() = 0;
    virtual Person peekAtRear() = 0;
    virtual Person removeFront() = 0;
    virtual Person removeRear() = 0;
    virtual int search(const Person& target) = 0;
    virtual int size() = 0;
};
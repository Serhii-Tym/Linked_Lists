#pragma once

class IList {
public:
    virtual ~IList() = default;
    virtual void addToFront(int value) = 0;
    virtual void addToRear(int value) = 0;
    virtual bool isEmpty() = 0;
    virtual int peekAtFront() = 0;
    virtual int peekAtRear() = 0;
    virtual int removeFront() = 0;
    virtual int removeRear() = 0;
    virtual int search(int target) = 0;
    virtual int size() = 0;
};
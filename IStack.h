#pragma once

class IStack {
public:
    virtual ~IStack() = default;
    virtual void push(int value) = 0;
    virtual int pop() = 0;
    virtual int peek() = 0;
    virtual bool isEmpty() = 0;
    virtual int size() = 0;
};
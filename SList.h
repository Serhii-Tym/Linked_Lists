#pragma once

#include <string>

class SList {
public:
    virtual ~SList() = default;
    virtual void addToFront(const std::string& value) = 0;
    virtual void addToRear(const std::string& value) = 0;
    virtual bool isEmpty() = 0;
    virtual std::string peekAtFront() = 0;
    virtual std::string peekAtRear() = 0;
    virtual std::string removeFront() = 0;
    virtual std::string removeRear() = 0;
    virtual int search(const std::string& target) = 0;
    virtual int size() = 0;
};
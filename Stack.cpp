#include "Stack.h"

void Stack::push(int value) {
    list.addToFront(value);
}

int Stack::pop() {
    return list.removeFront();
}

int Stack::peek() {
    return list.peekAtFront();
}

bool Stack::isEmpty() {
    return list.isEmpty();
}

int Stack::size() {
    return list.size();
}
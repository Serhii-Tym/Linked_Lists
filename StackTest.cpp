#include "Stack.h"
#include <iostream>

int main() {
    Stack stack;

    std::cout << "Initially empty? " << (stack.isEmpty() ? "Yes" : "No") << std::endl;

    stack.push(10);
    stack.push(20);
    stack.push(30);

    std::cout << "Top (peek): " << stack.peek() << std::endl; // Output: 30
    std::cout << "Size: " << stack.size() << std::endl;        // Output: 3

    std::cout << "Popped: " << stack.pop() << std::endl;       // Output: 30
    std::cout << "Popped: " << stack.pop() << std::endl;       // Output: 20
    std::cout << "Top after pops: " << stack.peek() << std::endl; // Output: 10
    std::cout << "Size remaining: " << stack.size() << std::endl; // Output: 1

    std::cout << "Popped: " << stack.pop() << std::endl;       // Output: 10
    std::cout << "Empty now? " << (stack.isEmpty() ? "Yes" : "No") << std::endl;

    return 0;
}
#include "SLinkedList.h"
#include <iostream>

SLinkedList list;

int main() {
    list.addToFront("ten");
    list.addToRear("twenty");
    list.addToFront("five");
    std::cout << "Front: " << list.peekAtFront() << std::endl; // Output: five
    std::cout << "Rear: " << list.peekAtRear() << std::endl;   // Output: twenty
    std::cout << "Size: " << list.size() << std::endl;          // Output: 3
    std::cout << "Removed Front: " << list.removeFront() << std::endl; // Output: five
    std::cout << "Removed Rear: " << list.removeRear() << std::endl;   // Output: twenty
    std::cout << "Size after removals: " << list.size() << std::endl; // Output: 1
}
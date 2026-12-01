#include "LinkedList.h"
#include <iostream>

LinkedList list;

int main() {
    list.addToFront(10);
    list.addToRear(20);
    list.addToFront(5);
    std::cout << "Front: " << list.peekAtFront() << std::endl; // Output: 5
    std::cout << "Rear: " << list.peekAtRear() << std::endl;   // Output: 20
    std::cout << "Size: " << list.size() << std::endl;          // Output: 3
    std::cout << "Removed Front: " << list.removeFront() << std::endl; // Output: 5
    std::cout << "Removed Rear: " << list.removeRear() << std::endl;   // Output: 20
    std::cout << "Size after removals: " << list.size() << std::endl; // Output: 1
}
#include "PLinkedList.h"
#include "Person.h"
#include <iostream>

PLinkedList list;

int main() {
    list.addToFront(Person("Alice", 25));
    list.addToRear(Person("Bob", 30));
    list.addToFront(Person("Charlie", 22));

    std::cout << "Front: " << list.peekAtFront() << std::endl;
    std::cout << "Rear: " << list.peekAtRear() << std::endl;
    std::cout << "Size: " << list.size() << std::endl;
    std::cout << "Search Bob (30): " << list.search(Person("Bob", 30)) << std::endl;
    std::cout << "Removed Front: " << list.removeFront() << std::endl;
    std::cout << "Removed Rear: " << list.removeRear() << std::endl;
    std::cout << "Size after removals: " << list.size() << std::endl;
}
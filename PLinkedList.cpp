#include "PLinkedList.h"
#include <iostream>

PLinkedList::PLinkedList() : head(nullptr), tail(nullptr), listSize(0) {}

PLinkedList::~PLinkedList() {
    PNode* current = head;
    while (current != nullptr) {
        PNode* next = current->next;
        delete current;
        current = next;
    }
}

void PLinkedList::addToFront(const Person& value) {
    PNode* node = new PNode(value);
    if (head == nullptr) {
        head = node;
        listSize++;
        tail = node;
    }
    else {
        node->setNode(head);
        head = node;
        listSize++;
    }
}

void PLinkedList::addToRear(const Person& value) {
    PNode* node = new PNode(value);
    if (head == nullptr) {
        head = node;
        listSize++;
        tail = node;
    }
    else {
        tail->setNode(node);
        listSize++;
        tail = node;
    }
}

bool PLinkedList::isEmpty() {
    return listSize == 0;
}

Person PLinkedList::peekAtFront() {
    if (head == nullptr)
        return Person();
    else
        return head->data;
}

Person PLinkedList::peekAtRear() {
    if (tail == nullptr)
        return Person();
    else
        return tail->data;
}

Person PLinkedList::removeFront() {
    if (head == nullptr) {
        std::cerr << "List is empty" << std::endl;
        return Person();
    }

    PNode* temp = head;
    head = head->next;
    Person value = temp->data;
    delete temp;
    listSize--;

    if (head == nullptr) {
        tail = nullptr;
    }

    return value;
}

Person PLinkedList::removeRear() {
    if (tail == nullptr) {
        std::cerr << "List is empty" << std::endl;
        return Person();
    }

    if (head == tail) {
        Person value = head->data;
        delete head;
        head = nullptr;
        tail = nullptr;
        listSize = 0;
        return value;
    }

    PNode* temp = head;
    while (temp->next != tail) {
        temp = temp->next;
    }

    Person value = tail->data;
    delete tail;
    tail = temp;
    tail->next = nullptr;
    listSize--;

    return value;
}

int PLinkedList::search(const Person& target) {
    int pos = 0;
    PNode* temp = head;
    while (temp != nullptr) {
        if (temp->data == target)
            return pos;
        pos++;
        temp = temp->next;
    }
    return -1;
}

int PLinkedList::size() {
    return listSize;
}
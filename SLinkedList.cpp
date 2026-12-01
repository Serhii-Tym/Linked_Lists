#include "SLinkedList.h"
#include <iostream>

SLinkedList::SLinkedList() : head(nullptr), tail(nullptr), listSize(0) {}

SLinkedList::~SLinkedList() {
    SNode* current = head;
    while (current != nullptr) {
        SNode* next = current->next;
        delete current;
        current = next;
    }
}

void SLinkedList::addToFront(const std::string& value) {
    SNode* node = new SNode(value);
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

void SLinkedList::addToRear(const std::string& value) {
    SNode* node = new SNode(value);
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

bool SLinkedList::isEmpty() {
    return listSize == 0;
}

std::string SLinkedList::peekAtFront() {
    if (head == nullptr)
        return "";
    else
        return head->data;
}

std::string SLinkedList::peekAtRear() {
    if (tail == nullptr)
        return "";
    else
        return tail->data;
}

std::string SLinkedList::removeFront() {
    if (head == nullptr) {
        std::cerr << "List is empty" << std::endl;
        return "";
    }

    SNode* temp = head;
    head = head->next;
    std::string value = temp->data;
    delete temp;
    listSize--;

    if (head == nullptr) {
        tail = nullptr;
    }

    return value;
}

std::string SLinkedList::removeRear() {
    if (tail == nullptr) {
        std::cerr << "List is empty" << std::endl;
        return "";
    }

    if (head == tail) {
        std::string value = head->data;
        delete head;
        head = nullptr;
        tail = nullptr;
        listSize = 0;
        return value;
    }

    SNode* temp = head;
    while (temp->next != tail) {
        temp = temp->next;
    }

    std::string value = tail->data;
    delete tail;
    tail = temp;
    tail->next = nullptr;
    listSize--;

    return value;
}

int SLinkedList::search(const std::string& target) {
    int pos = 0;
    SNode* temp = head;
    while (temp != nullptr) {
        if (temp->data == target)
            return pos;
        pos++;
        temp = temp->next;
    }
    return -1;
}

int SLinkedList::size() {
    return listSize;
}
#include "LinkedList.h"
#include <iostream>

LinkedList::LinkedList() : head(nullptr), tail(nullptr), listSize(0) {}

LinkedList::~LinkedList() {
    Node* current = head;
    while (current != nullptr) {
        Node* next = current->next;
        delete current;
        current = next;
    }
}

void LinkedList::addToFront(int value) {
    Node* node = new Node(value);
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

void LinkedList::addToRear(int value) {
    Node* node = new Node(value);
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

bool LinkedList::isEmpty() {
    return listSize == 0;
}

int LinkedList::peekAtFront() {
    if (head == nullptr)
        return -1;
    else
        return head->data;
}

int LinkedList::peekAtRear() {
    if (tail == nullptr)
        return -1;
    else
        return tail->data;
}

int LinkedList::removeFront() {
    if (head == nullptr) {
        std::cerr << "List is empty" << std::endl;
        return -1;
    }

    Node* temp = head;
    head = head->next;
    int value = temp->data;
    delete temp;
    listSize--;

    if (head == nullptr) {
        tail = nullptr;
    }

    return value;
}

int LinkedList::removeRear() {
    if (tail == nullptr) {
        std::cerr << "List is empty" << std::endl;
        return -1;
    }

    if (head == tail) {
        int value = head->data;
        delete head;
        head = nullptr;
        tail = nullptr;
        listSize = 0;
        return value;
    }

    Node* temp = head;
    while (temp->next != tail) {
        temp = temp->next;
    }

    int value = tail->data;
    delete tail;
    tail = temp;
    tail->next = nullptr;
    listSize--;

    return value;
}

int LinkedList::search(int target) {
    int pos = 0;
    Node* temp = head;
    while (temp != nullptr) {
        if (temp->data == target)
            return pos;
        pos++;
        temp = temp->next;
    }
    return -1;
}

int LinkedList::size() {
    return listSize;
}
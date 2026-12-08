#include "LinkedList.h"
#include <sstream>

LinkedList::LinkedList() : head(nullptr), tail(nullptr) {}

LinkedList::LinkedList(const LinkedList& other) : head(nullptr), tail(nullptr) {
    // rebuild this list by appending copies of every node of other
    for (Node *cursor = other.head; cursor != nullptr; cursor = cursor->next) {
        push_back(cursor->data);
    }
}

LinkedList& LinkedList::operator=(const LinkedList& other) {
    if (this != &other) {
        // free the current nodes
        Node *cursor = head;
        while (cursor != nullptr) {
            Node *next_one = cursor->next;
            delete cursor;
            cursor = next_one;
        }
        head = nullptr;
        tail = nullptr;
        // then deep copy every node of other
        for (cursor = other.head; cursor != nullptr; cursor = cursor->next) {
            push_back(cursor->data);
        }
    }
    return *this;
}

unsigned LinkedList::size() const {
    unsigned total = 0;
    for (Node *cursor = head; cursor != nullptr; cursor = cursor->next) {
        total++;
    }
    return total;
}

bool LinkedList::contains(const string& data) const {
    for (Node *cursor = head; cursor != nullptr; cursor = cursor->next) {
        if (cursor->data == data) {
            return true;
        }
    }
    return false;
}

const string& LinkedList::get_at(unsigned index) const {
    Node *cursor = head;
    // walk index steps into the list
    for (unsigned i = 0; i < index && cursor != nullptr; i++) {
        cursor = cursor->next;
    }
    static const string empty_str = "";
    if (cursor == nullptr) {
        return empty_str;
    }
    return cursor->data;
}

string LinkedList::contents() const {
    stringstream result;
    unsigned position = 1;
    for (Node *cursor = head; cursor != nullptr; cursor = cursor->next) {
        result << position << ". " << cursor->data;
        if (cursor->next != nullptr) {
            result << endl;
        }
        position++;
    }
    return result.str();
}

void LinkedList::push_back(const string& data) {
    Node *fresh = new Node;
    fresh->data = data;
    fresh->next = nullptr;
    if (head == nullptr) {
        // empty list: the new node is both the first and the last
        head = fresh;
        tail = fresh;
    } else {
        // attach after the last node in constant time, then move the tail
        tail->next = fresh;
        tail = fresh;
    }
}

bool LinkedList::remove(const string& data) {
    Node *previous = nullptr;
    Node *cursor = head;
    // walk until the node holding data is found
    while (cursor != nullptr && cursor->data != data) {
        previous = cursor;
        cursor = cursor->next;
    }
    if (cursor == nullptr) {
        return false;
    }
    // relink around the found node
    if (previous == nullptr) {
        head = cursor->next;
    } else {
        previous->next = cursor->next;
    }
    // if the last node was removed, step the tail back to its predecessor
    if (cursor == tail) {
        tail = previous;
    }
    delete cursor;
    return true;
}

LinkedList::~LinkedList() {
    Node *cursor = head;
    while (cursor != nullptr) {
        Node *next_one = cursor->next;
        delete cursor;
        cursor = next_one;
    }
}

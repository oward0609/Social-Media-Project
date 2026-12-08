//LinkedList.h
// This LinkedList class is provided and fully working - do not change this file or LinkedList.cpp.


#ifndef LINKEDLIST_H
#define LINKEDLIST_H
#include <string>
using namespace std;

struct Node {
    string data;
    Node *next;
};

class LinkedList {
    private:
        Node *head;
        Node *tail;
    public:
        //constructors
        LinkedList();
        //copy constructor - makes an independent deep copy of other
        LinkedList(const LinkedList& other);

        //assignment operator - also a deep copy, safe for a = a
        LinkedList& operator=(const LinkedList& other);

        //Accessors
        unsigned size() const;
        bool contains(const string& data) const;
        const string& get_at(unsigned index) const;
        //returns all node data numbered, one node per line
        string contents() const;

        //mutators
        void push_back(const string& data);
        bool remove(const string& data);

        //destructor - frees all the nodes of the list
        ~LinkedList();
};

#endif
#ifndef PQUEUE__H__
#define PQUEUE__H__

#include<iostream>
using namespace std;

class pqueue
{
private:
    // inner class for each node in the list
    class Node {
    public:
        int data; // data stored in the node
        Node* next; // pointer to next node in the list

        // constructor for creating a new node
        Node(int data) {
            this->data = data;
            next = nullptr;
        }
    };

    Node* head;

public:
    pqueue(/* args */);
    ~pqueue();
    // insert a new element into the list in sorted order
    void insert(int data);
    // remove the first occurrence of an element from the list
    void remove(int data);
};



#endif
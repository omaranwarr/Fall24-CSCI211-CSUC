#include "pqueue.h"

pqueue::pqueue(/* args */)
{
    head = nullptr;
}

pqueue::~pqueue()
{
    Node* current = head;
        while (current != nullptr) {
            Node* next = current->next;
            delete current;
            current = next;
        }
}

// insert a new element into the list in sorted order
void pqueue::insert(int data) 
{
    Node* newnode = new Node(data);

    // if list is empty, insert newnode as head
    if (head == nullptr) {
        head = newnode;
    }
    // if newnode is less than the head, insert it as the new head
    else if (data < head->data) {
        newnode->next = head;
        head = newnode;
    }
    else {
        Node* current = head;
        while (current->next != nullptr && current->next->data <= data) {
            current = current->next;
        }
        newnode->next = current->next;
        current->next = newnode;
    }
}

// remove the first occurrence of an element from the list
void pqueue::remove(int data)
{
    Node* current = head;
    Node* prev = nullptr;

    // traverse the list until we find the node containing data or reach the end
    while (current != nullptr && current->data != data) {
        prev = current;
        current = current->next;
    }

    // if we didn't find the data in the list, do nothing
    if (current == nullptr) {
        return;
    }

    // if the node containing data is the head, update the head
    if (current == head) {
        head = current->next;
    }
    else {
        prev->next = current->next;
    }

    // delete the node containing data and free up memory
    delete current;
}
// LinkedList.h
// Anwar, Omar
// oanwar

#ifndef LINKEDLIST__H_
#define LINKEDLIST__H_
#include <iostream>

using namespace std;

template <class T>
class LinkedList {

    // inner class for each node in the list
    class Node 
    {
    public:
        T data; // data stored in the node
        Node* next; // pointer to next node in the list

        // constructor for creating a new node
        Node(T data,Node* next) {
            this->data = data;
            this->next = next;
        }
    };

private:
    Node* head; // poTer to the head of the list
    T size;
public:
    
    // constructor for creating a new empty list
    LinkedList() 
    {
        head = nullptr;
        size = 0;
    }
    // destructor to free up memory when the list is destroyed
    ~LinkedList() {
        Node* current = head;
        while (current != nullptr) {
            Node* next = current->next;
            delete current;
            current = next;
        }
    }
    


    // inserts new element at head
    void insertAtHead(T data)
    {
        head=new Node(data,head);
        size++;
    }
    
    // insert a new element To the list in sorted order
    void insert(T data) {
        Node* newnode = new Node(data,nullptr);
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
        size++;
    }

    // removes element at head and returns it
    T removeFromHead()
    {
        Node* toRemove = head;
        T toReturn = head->data;
        head = head->next;
        delete toRemove;
        size--;
        return toReturn;
    }
    
    // remove the first occurrence of an element from the list
    void remove(T data) {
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
        size--;
    }
    
    void print()
    {
        Node* current = head;
        while(current)
        {
            cout << current->data << "   ";
            current = current->next;
        }
    }

    bool isEmpty()
    {
        if (head == nullptr)
            return true;
        return false;
    }
};

#endif
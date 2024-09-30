// LinkedList.cpp
// Anwar, Omar
// oanwar

#include "LinkedList.h"

LinkedList::LinkedList() 
{
    head = nullptr;
    size = 0;
}
// destructor to free up memory when the list is destroyed
LinkedList::~LinkedList() {
    Node* current = head;
    while (current != nullptr) {
        Node* next = current->next;
        delete current;
        current = next;
    }
}
void LinkedList::insertAtHead(int data)
{
    head=new Node(data,head);
    size++;
}
// insert a new element into the list in sorted order
void LinkedList::insert(int data) {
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
int LinkedList::removeFromHead()
{
    Node* toRemove = head;
    int toReturn = head->data;
    head = head->next;
    delete toRemove;
    size--;
    return toReturn;
}
// remove the first occurrence of an element from the list
void LinkedList::remove(int data) {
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
void LinkedList::print()
{
    Node* current = head;
    while(current)
    {
        cout << current->data << "   ";
        current = current->next;
    }
}

// int main() {
//     LinkedList list;

//     list.insertAtHead(3);
//     list.insertAtHead(1);
//     list.insertAtHead(4);
//     list.insertAtHead(1);
//     list.insertAtHead(5);
//     cout << "Before removal : ";
//     list.print();
//     cout << endl;
//     cout << "following removed from head" << list.removeFromHead() << endl;
//     cout << "following removed from head" << list.removeFromHead() << endl;
//     cout << "following removed from head" << list.removeFromHead() << endl;

//     list.print();

//     //make sure to add in a print function to test it out. 

//     return 0;
// }


// vlist.cpp
// Anwar, Omar
// oanwar

#include "vlist.h"

Vlist::Vlist() 
{ 
  m_head = NULL; 
  m_size = 0;
}

Vlist::~Vlist()
{
    Node* current = m_head;
    while (current != nullptr) {
        Node* next = current->m_next;
        delete current;
        current = next;
    }
}

void Vlist::insert(string title, string url, string comment, float length, int rating)
{
    // video already exists in list    
    if(videoExists(title))
    {
        cerr << "Could not insert video <" << title <<">, already in list.\n";
        return;
    }

    Node* nodeToInsert = new Node(new Video(title, url, comment, length, rating),nullptr);
    // if list is empty, insert newnode as head
    if (m_head == nullptr) {
        m_head = nodeToInsert;
    }
    // if newnode is less than the head, insert it as the new head
    else if (title < m_head->m_video->getTitle()) {
        nodeToInsert->m_next = m_head;
        m_head = nodeToInsert;
    }
    else // traverse the list to find appropiate position 
    {
        Node* current = m_head;
        while (current->m_next != nullptr && current->m_next->m_video->getTitle() <= title) {
            current = current->m_next;
        }
        nodeToInsert->m_next = current->m_next;
        current->m_next = nodeToInsert;
    }
    m_size++;
}
// void Vlist::printVideo()
// {

// }
void Vlist::print()
{
    if(m_head == nullptr)
        return;
    else
    {
        Node* current = m_head;
        while(current != nullptr)
        {
            current->m_video->printVideoDetails();
            current = current->m_next;
        }
    }
}
bool Vlist::videoExists(string titleToSearch)
{
    if(m_head == nullptr)
        return false;
    else
    {
        Node* current = m_head;

        while(current != nullptr)
        {
            if (current->m_video->getTitle() == titleToSearch)
            {
                // current->m_video->printVideoDetails();
                return true;
            }
            current = current->m_next;
        }
        return false;
    }
}
void Vlist::lookup(string titleToSearch)
{
    if(m_head == nullptr)
        return;
    else
    {
        Node* current = m_head;

        while(current != nullptr)
        {
            if (current->m_video->getTitle() == titleToSearch)
            {
                current->m_video->printVideoDetails();
                return;
            }
            current = current->m_next;
        }
        cerr << "Title <" << titleToSearch << "> not in list.\n";
    }
}
void Vlist::remove(string titleToRemove)
{
    Node* current = m_head;
    Node* prev = nullptr;

    // traverse the list until we find the node containing data or reach the end
    while (current != nullptr && current->m_video->getTitle() != titleToRemove) {
        prev = current;
        current = current->m_next;
    }

    // if we didn't find the data in the list, stderr error message and return
    if (current == nullptr) {
        cerr << "Title <" << titleToRemove << "> not in list, could not delete.\n";
        return;
    }

    // if the node containing the video is the head, update the head
    if (current == m_head) {
        m_head = current->m_next;
    }
    else {
        prev->m_next = current->m_next;
    }

    // delete the node containing video and free up memory
    delete current;
    m_size--;
}

void Vlist::length()
{
    cout << m_size << endl;
}
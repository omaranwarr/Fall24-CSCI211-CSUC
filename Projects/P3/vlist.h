// vlist.h
// Anwar, Omar
// oanwar

#ifndef VLIST_H
#define VLIST_H

#include "video.h"

class Vlist 
{
  public:
    Vlist();
    ~Vlist();
    void insert(string title, string url, string comment, float length, int rating);
    void printVideo(Video* toPrint);
    void print();
    void lookup(string titleToSearch);
    void length();
    void remove(string titleToRemove);
    bool videoExists(string titleToSearch);
  private:
    class Node 
    {
      public:
        Node(Video *video, Node *next) 
        { 
          m_video = video; m_next = next; 
        }
        Video *m_video;
        Node *m_next;
    };
    Node *m_head;
    unsigned m_size;
};

#endif
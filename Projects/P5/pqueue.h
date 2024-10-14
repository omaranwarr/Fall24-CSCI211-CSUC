//Anwar, Omar
//oanwar
//pqueue.h
#include<iostream>
#include"cust.h"
#ifndef PQUEUE_H
#define PQUEUE_H
using namespace std;


class Pqueue
{
        public:
                Pqueue(){m_head=NULL; m_count=0;}//pqueue constructor
                ~Pqueue();//pqueue desturctor
                void enqueue(Cust *cust, int priority);
                Cust* dequeue();
                int first_priority(){if(m_head!=NULL){return(m_head->m_priority);} return(-1);}//returns the priority of the first element
                bool empty(){return(m_head==NULL);}//returns true if there are no elements in the queue
                int length(){return m_count;}//returns the amount of elements in the queue
        private:
                class Node
                {
                        public:
                                Cust *m_cust;
                                int m_priority;
                                Node *m_next;
                                Node(Cust *cust, int priority, Node *next) {m_cust=cust; m_priority=priority; m_next=next;}
                };
                Node* m_head;
                int m_count;
};
#endif

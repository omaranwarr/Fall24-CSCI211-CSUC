//Anwar, Omar
//oanwar
//pqueue.cpp
#include<iostream>
#include "pqueue.h"
using namespace std;

Cust* Pqueue::dequeue()//removes the first customer on the queue
{
        Cust* value_out=NULL;
        if(!empty())
        {
                value_out=m_head->m_cust;
                Node* node=m_head;
                m_head=m_head->m_next;
                delete node;
                m_count--;
        }
        return value_out;
}

void Pqueue::enqueue(Cust *cust, int priority)//inserts customers to the queue based on priority
{
        if(empty() || priority < m_head->m_priority)
        {
                m_head=new Node(cust, priority, m_head);
        }
        else
        {
                Node* node=m_head;
                while(node->m_next!=NULL && node->m_next->m_priority <= priority)
                {
                        node=node->m_next;
                }
                node->m_next=new Node(cust, priority, node->m_next);
        }
        m_count++;
}

Pqueue::~Pqueue()
{
        while (m_head != nullptr)
        {
                Node* current = m_head;
                m_head = m_head->m_next;
                delete current;
        }
        
}

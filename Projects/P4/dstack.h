// dstack.h
// Anwar, Omar
// oanwar

#ifndef DSTACK__H_
#define DSTACK__H_

// #include "LinkedList.h"

#include<iostream>
using namespace std;


class Dstack
{
    private:
        //adds a private class Node to the stack
        class Node
        {
            public:
                double m_value;
                Node *m_next;
                Node(double value, Node *next) 
                {
                    m_value = value; 
                    m_next = next;
                }
        };
        Node* m_head;
        int m_size;
    public:
        Dstack();
        ~Dstack();
        void push(double value);
        double pop();
        bool isEmpty();
        int size();
};


// class dstack
// {
// private:
//     LinkedList<double>* stk;
// public:
//     dstack();
//     ~dstack();
//     //inserts double X in the stack
//     void push(double x);
//     //removes last added double to stack and returns it.
//     double pop();
//     // to check if stack is empty or not
//     bool isEmpty();


// };






#endif
// dstack.cpp
// Anwar, Omar
// oanwar

// #include "dstack.h"


#include "dstack.h"

//creats a stack
Dstack::Dstack()
{
    m_head=NULL;
    m_size=0;
}
//deconstructor
Dstack::~Dstack()
{
    while(!isEmpty())
    {
        pop();
    }
}
//returns true if the stack is empty
bool Dstack::isEmpty()
{
    return(m_head==NULL);
}
//returns the amount of elements in the stack
int Dstack::size() 
{
    return m_size;
}
//adds a new node to the stack
void Dstack::push(double value) 
{
    m_head=new Node(value, m_head);
    m_size++;
}
//deletes a node from the stack
double Dstack::pop() {
    double toReturn=-1;
    if(!isEmpty()){
        Node *node=m_head;
        m_head=m_head->m_next;
        toReturn=node->m_value;
        delete node;
        m_size--;
    }
    return toReturn;
}


// dstack::dstack()
// {
//     stk = new LinkedList<double>();
// }

// dstack::~dstack()
// {
//     delete stk;
// }
// //inserts double X in the stack
// void dstack::push(double x)
// {
//     stk->insertAtHead(x);
// }
// //removes last added double to stack and returns it.
// double dstack::pop()
// {
//     return stk->removeFromHead();
// }
// // to check if stack is empty or not
// bool dstack::isEmpty()
// {
//     return stk->isEmpty();
// }


int main1()
{
    Dstack stk;

    stk.push(5.5);
    stk.push(4.4);
    stk.push(3.3);

    while(!stk.isEmpty())
    {
        cout << stk.pop();
    }
    return 0;
}
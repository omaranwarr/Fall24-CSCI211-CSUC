// dstack.cpp
// Anwar, Omar
// oanwar

#include "dstack.h"

dstack::dstack()
{
    stk = new LinkedList<double>();
}

dstack::~dstack()
{
    delete stk;
}
//inserts double X in the stack
void dstack::push(double x)
{
    stk->insertAtHead(x);
}
//removes last added double to stack and returns it.
double dstack::pop()
{
    return stk->removeFromHead();
}
// to check if stack is empty or not
bool dstack::isEmpty()
{
    return stk->isEmpty();
}


int main1()
{
    dstack stk;

    stk.push(5.5);
    stk.push(4.4);
    stk.push(3.3);

    while(!stk.isEmpty())
    {
        cout << stk.pop();
    }
    return 0;
}
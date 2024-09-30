// dstack.h
// Anwar, Omar
// oanwar

#ifndef DSTACK__H_
#define DSTACK__H_

#include "LinkedList.h"

using namespace std;


class dstack
{
private:
    LinkedList<double>* stk;
public:
    dstack();
    ~dstack();
    //inserts double X in the stack
    void push(double x);
    //removes last added double to stack and returns it.
    double pop();
    // to check if stack is empty or not
    bool isEmpty();


};



#endif
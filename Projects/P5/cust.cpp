//Anwar, Omar
//oanwar
//cust.cpp
#include<iostream>
#include "cust.h"
#include<cassert>
using namespace std;

//cust constructor
Cust::Cust(string name, bool robber, int time, int items)
        :m_name(name), m_robber(robber), m_time(time), m_items(items)
{
}
//prints when a customer enters the store
void Cust::print_entered(ostream &os, int clock)
{
        assert(clock==m_time);
        os << clock << ": " << m_name << " entered store" << endl;
}
//prints when a customer has finished shopping
void Cust::print_done_shopping(ostream &os, int clock)
{
        os << clock << ": " << m_name << " done shopping" << endl;
}
//prints when a customer has started checkout
void Cust::print_checkout(ostream &os, int clock, int checker)
{
        os << clock << ": " << m_name <<" started checkout with checker " << checker <<  endl;
}
//if the customer is a shopper, prints when the customer is done checking out
void Cust::print_done_checkout(ostream &os, int clock, int money, int items, int checker)
{
        string add_s="item";
        if(items>1)
                add_s="items";
        os << clock << ": " << m_name << " paid $" << money << " for " << items << " " << add_s << " to checker " << checker << endl;
}
//if the customer is a robber, prints when they are done checking out
void Cust::print_done_checkout_r(ostream &os, int clock, int money, int items, int checker)
{
        string add_s="item";
        if(items>1)
                add_s="items";
        os << clock << ": "  << m_name << " stole $" << money << " and " << items << " " << add_s << " from checker " << checker << endl;
}




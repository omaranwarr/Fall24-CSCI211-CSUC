//Anwar, Omar
//oanwar
//cust.h
#include<iostream>
#ifndef CUST_H
#define CUST_H
using namespace std;

class Cust
{
        private:
                string m_name;
                bool m_robber;
                int m_time;
                int m_items;
        public:
                Cust(string name, bool robber, int time, int items);
                void print_entered(ostream &os, int clock);
                void print_done_shopping(ostream &os, int clock);
                void print_checkout(ostream &os, int clock, int checker);
                void print_done_checkout(ostream &os, int clock, int money, int items, int checker);
                void print_done_checkout_r(ostream &os, int clock, int money, int items, int checker);
                bool robber(){return m_robber;}
                int items(){return m_items;}
                string test(){return m_name;}

};
#endif

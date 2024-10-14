//Anwar, Omar
//oanwar
//sim.cpp
#include<iostream>
#include<fstream>
#include<stdlib.h>
#include<string>
#include"pqueue.h"
#include"cust.h"
using namespace std;

struct Checker//checker struct
{ 
        int money;
        int done_time;
        Cust* cust;
};

void error_check(string checkers, int break_time, ifstream(&in), ostream(&out), string input_file, string output_file)
{
        for(unsigned int i=0; i<(checkers.length()); i++)//checks that a valid number was given for checkers
        {
                if(!isdigit(checkers[i]))
                {
                        cerr << "Error: invalid number of checkers specified." << endl;
                        throw 1;
                }
        }
        if(!in)//checks that the input file was opened
        {
                cerr << "Error: could not open input file <" << input_file << ">." << endl;
                throw 1;
        }
        else if(!out)//checks that the output file was opened
        {
                cerr << "Error: could not open input file <" << output_file << ">." << endl;
                throw 1;
        }
        else if(stoi(checkers)<1)//checks that there is at least 1 checker
        {
                cerr << "Error: invalid number of checkers specified." << endl;
                throw 1;
        }
        else if(break_time<0)//checks that there is a valid break duration
        {
                cerr << "Error: invalid checker break duration specified." << endl;
                throw 1;
        }
}

void run_simulation(Pqueue &arrival_queue, int num_checkers, int break_duration, ostream &os)
{
        Pqueue shopping, checkout, checker_queue;
        int clock=1;
        int num_customers=arrival_queue.length();
        Checker *checker_array=(Checker*) malloc(num_checkers*sizeof(Checker*));
        for(int f=0; f<num_checkers; f++)//initializes checker elements
        {
                checker_array[f].money=250;
                checker_array[f].done_time=0;
                checker_array[f].cust=NULL;
        }
        for(clock=1; num_customers>0; clock++)//increments the clock
        {
                while(arrival_queue.first_priority()==clock)//while there is a customer, have them shop for 2 seconds per item
                {
                        Cust *cust=arrival_queue.dequeue();
                        cust->print_entered(os, clock);
                        int shopping_time=(cust->items()*2)+clock;
                        shopping.enqueue(cust, shopping_time);
                }
                while(shopping.first_priority()==clock)//while there is a customer done shopping, add them to the checkerout queue
                {
                        Cust *cust=shopping.dequeue();
                        cust->print_done_shopping(os, clock);
                        checkout.enqueue(cust, 0);
                }
                for(int k=0; k<num_checkers; ++k)//for each checker, if they have a customer and the customer is done ehceking out, increment/decrement the amount of money, print the appropriate message, update done_time if the customer was a robber, and set the customer to NULL
                {
                        if(checker_array[k].done_time==clock&&checker_array[k].cust!=NULL)
                        {
                                if(checker_array[k].cust->robber()==true)
                                {
                                        checker_array[k].cust->print_done_checkout_r(os, clock, checker_array[k].money, checker_array[k].cust->items(), k);
                                        checker_array[k].money=0;
                                        checker_array[k].done_time=clock+break_duration;
                                }
                                else
                                {
                                        checker_array[k].money=(checker_array[k].money)+(checker_array[k].cust->items()*3);
                                        checker_array[k].cust->print_done_checkout(os, clock, checker_array[k].cust->items()*3, checker_array[k].cust->items(), k);
                                }
                                delete checker_array[k].cust;
                                checker_array[k].cust=NULL;
                                num_customers--;
                        }
                }
                int j=0;
                for(; j<num_checkers; j++)//find the first checker that has no customer and is not on break, and if there is a customer waiting, assign them to that checker, then update that checker's done time
                {
                        if(checker_array[j].cust==NULL&&checker_array[j].done_time<=clock&&checkout.empty()==false)
                        {
                                Cust* temp=checkout.dequeue();
                                checker_array[j].cust=temp;
                                if(temp->robber()==true)
                                        checker_array[j].done_time=clock+7;
                                else
                                        checker_array[j].done_time=(temp->items()+clock);
                                checker_array[j].cust->print_checkout(os, clock, j);
                        }
                }
        }
        for(int y=0; y<num_checkers; y++){//print the amount of money in each register
                os << "registers[" << y << "]" << " = $" << checker_array[y].money << endl;}
        os << "time = " << clock << endl;//print the overall time
        free(checker_array);}

int main(int args, char *argv[])
{
        int result=0;
        try{
                if(args!=5)//checks that there are 5 comand line arguments
                {
                        cerr << "Error: invalid number of command line arguments." << endl;
                        throw 1;
                }
                //opens the input and output files
                string in=argv[3];
                string out=argv[4];
                ifstream input_file(in);
                ofstream output_file(out);
                //checks for errors
                error_check(argv[1], atoi(argv[2]), input_file, output_file, argv[3], argv[4]);
                //creates variables and arrival queue
                Pqueue arrival;
                string name;
                string person;
                bool robber;
                int time;
                int items;
                //creates the customers
                while(input_file >> name >> person >> time >> items)
                {
                        robber=(person=="shopper" ? false : true);
                        Cust *cust = new Cust(name, robber, time, items);
                        arrival.enqueue(cust, time);
                }
                //runs simulation
                run_simulation(arrival, stoi(argv[1]), atoi(argv[2]), output_file);
                input_file.close();
                output_file.close();
        }
        //catches any errors thrown
        catch(int n)
        {
                result=n;
        }
        return result;
}

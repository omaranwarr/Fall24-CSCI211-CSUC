#include "dstack.h"

#include <cmath>

double calculatePostFix(string test )
{
    // string operand = "";
    string sign = "";
    Dstack opStack;
    double operand = 0;
    double op1 = 0.0;
    double op2 = 0.0;
    
    bool decimalFound = false;
    bool decimalValueFound = false;
    int factor = 0;
    
    while(cin.peek()!=EOF)
    {
        char itr = cin.peek();
        cin.ignore();
        // cout << itr;
        // continue;
        if( '0' <= itr && itr <= '9' ) // if any number found
        {
            if(decimalFound) // if any decimal was found earlier, the current number will be divided by factor and added to the double
            {
                decimalValueFound = true;
                factor += 10;
                operand += double( ((itr)-'0') / double(factor) );
            }
            else // if decimal not found yet, the double will be first multiplied by 10 and then current number added to it
            {
                operand *= 10;
                operand += (itr)-'0';
            }
        }
        else 
        {
            if(itr == '.') // if decimal is found
            {
                if(decimalFound)
                {
                    // ERROR second decimal found in a single number error  ==> INVALID EXPRESSION
                    cerr << "ERROR : invalid decimal number in expression.!\n";
                    return 1;
                }
                decimalFound = true;
            }
            else
            {   
                if(itr == ' ') // if space is found, means a double has been completed, print for now and return double to zero and decimalFound to false
                {
                    if (operand > 0)
                    {
                        opStack.push(operand);
                        cout << "Operand found correct: " << double(operand) << "  stack size " << opStack.size() << endl;
                        operand = 0;
                    }
                    decimalFound = false;
                }
                else
                {
                    if (decimalFound & !decimalValueFound)
                    {
                        // ERROR a sign found right after a decimal  ==> INVALID EXPRESSION
                        cerr << "ERROR : invalid decimal number in expression! no decimal value provided\n";
                        return 1;
                    }

                    // cout << "Operand found : " << double(operand) << endl;
                    // opStack.push(operand);
                    // operand = 0;

                    op2 = opStack.pop();
                    op1 = opStack.pop();

                    if (itr == '+')
                    {
                        opStack.push(op1+op2);
                        cout << " + operator found"<< "  stack size " << opStack.size() << endl;
                        
                    }
                    else if (itr == '-')
                    {
                        opStack.push(op1-op2);
                        cout << " - operator found"<< "  stack size " << opStack.size() << endl;
                    }
                    else if (itr == '*')
                    {
                        opStack.push(op1*op2);
                        cout << " * operator found"<< "  stack size " << opStack.size() << endl;
                    }
                    else if (itr == '/')
                    {
                        opStack.push(op1/op2);
                        cout << " / operator found"<< "  stack size " << opStack.size() << endl;
                    }
                    else if (itr == '^')
                    {
                        opStack.push(pow(op1,op2));
                        cout << " ^ operator found"<< "  stack size " << opStack.size() << endl;
                    }
                }
                decimalFound = false; // if
                decimalValueFound = false; 
            }
        }
    }
    cout << "right before return " << "  stack size " << opStack.size() << endl;
    return opStack.pop();
}


int main()
{

    string test = ".5 0.5+";
    // dstack stk;

    // stk.push(5.5);
    // stk.push(4.4);
    // stk.push(3.3);

    // while(!stk.isEmpty())
    // {
    //     cout << stk.pop();
    // }

    // return 0;
    cout << calculatePostFix(test) << endl;
    return 0;
}
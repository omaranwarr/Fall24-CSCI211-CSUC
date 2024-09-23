#include <iostream>
#include <string>
using namespace std;

int main()
{

    string test = "10 10++";

    // string operand = "";
    string sign = "";

    double operand = 0;
    char* itr = &test[0];
    
    bool decimalFound = false;
    int factor = 0;
    
    while(*itr != '\0')
    {
        cout << "-" << *itr << endl;
        if( '0' <= *itr && *itr <= '9' ) // if any number found
        {
            if(decimalFound) // if any decimal was found earlier, the current number will be divided by factor and added to the double
            {
                factor += 10;
                operand += double( ((*itr)-'0') / factor )
            }
            else // if decimal not found yet, the double will be first multiplied by 10 and then current number added to it
            {
                operand *= 10;
                operand += (*itr)-'0';
            }
        }
        else 
        {
            if(*itr == '.') // if decimal is found
            {
                if(decimalFound)
                {
                    // ERROR second decimal found in a single number error  ==> INVALID EXPRESSION
                }
                decimalFound = true;
            }
            else
            {   
                if(*itr == ' ') // if space is found, means a double has been completed, print for now and return double to zero and decimalFound to false
                {
                    cout << "Operand : " << operand << endl;
                    operand = 0;
                    // decimalFound = false;
                }
                else
                {
                    if (decimalFound)
                    {
                        // ERROR a sign found right after a decimal  ==> INVALID EXPRESSION
                    }
                    if (*itr == '+')
                    {
                        //
                    }
                    else if (*itr == '-')
                    {
                        
                    }
                    else if (*itr == '*')
                    {
                        
                    }
                    else if (*itr == '/')
                    {
                        
                    }
                    else if (*itr == '^')
                    {
                        
                    }
                }
                decimalFound = false; // if 
            }
        }


        itr++;
    }



    return 0;
}

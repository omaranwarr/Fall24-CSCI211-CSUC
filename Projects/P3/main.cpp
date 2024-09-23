// main.cpp
// Anwar, Omar
// oanwar

#include "vlist.h"

int read_input(Vlist& vlist)
{
    string command;
    string title, url, comment;
    float length;
    int rating;
    int result = 0; 
    
    while(getline(cin,command))
    {
        if (command == "insert")
        {
            getline(cin,title);
            getline(cin,url);
            getline(cin,comment);
            cin >> length;
            cin >> rating;
            cin.ignore();

            vlist.insert(title,url,comment,length,rating);    
        }
        else if (command == "print")
        {
            vlist.print();
        }
        else if (command == "length")
        {
            vlist.length();
        }
        else if (command == "lookup")
        {
            getline(cin,title);
            vlist.lookup(title);
        }
        else if (command == "remove")
        {
            getline(cin,title);
            vlist.remove(title);
        }
        else
        {
            cerr << "<" << command << "> is not a legal command, giving up.\n";
            result = 1;
            break;
        }
    }
    return result;
}

int main()
{
    Vlist videoList;
    
    int result = read_input(videoList);
    
    // float a;

    // cin >> a;

    // cout << endl << a << endl;

    return result;
}

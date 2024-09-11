#include <iostream>
#include "video.h"

using namespace std;

#define MAX 100

int main() 
{
    int result = 0;
    string title, url, comment;
    float length;
    int rating;
    string sortingTypes[3] = {"rating","length","title"};
    Video* videos[MAX] = {nullptr};
    int video_count = 0;

    // cout << "what sort of sorting do you want? ";
    string sort;
    getline(cin,sort);
    if (sort != "rating" && sort != "title" && sort != "length")
    {
        cerr << sort << " is not a legal sorting method, giving up.\n";
        return ++result;
    }
    // bootest = false;
    while(getline(cin,title))
    {
        // test = true;
        if (video_count > 100)
        {
            cerr << "Too many videos, giving up.\n";
            return ++result;
        }
        getline(cin,url);
        getline(cin,comment);
        cin >> length;
        cin >> rating;
        
        videos[video_count] = new Video(title,url,comment,length,rating);

        video_count++;
        cin.ignore();
    }

    // for (int i=0 ; i<video_count ; i++)
    // {
    //     videos[i]->printVideoDetails();
    // }

    // video sorting starts here

    for (int last = video_count-1 ; last > 0 ; last--)
    {
        for (int cur = 0 ; cur < last ; cur++)
        {
            if( videos[cur]->compare(videos[cur+1], sort))
            {
                swap(videos[cur],videos[cur+1]);
            }
        }
        
    }

    for (int i=0 ; i<video_count ; i++)
    {
        videos[i]->printVideoDetails();
    }
    
    for (int i=0 ; i<video_count ; i++)
    {
        delete videos[i];
    }

    // cout << sort << endl;
    return result;
}
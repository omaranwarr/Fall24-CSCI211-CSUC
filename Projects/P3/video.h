// video.h
// Anwar, Omar
// oanwar


#ifndef __VIDEO__H
#define __VIDEO__H

#include <iostream>
#include <string>

using namespace std;

class Video
{
private:
    /* data */
    string m_title;
    string m_url;
    string m_comment;
    float m_length;
    int m_rating;


public:
    Video(string title, string url, string comment, float length, int rating);
    ~Video();

    void setTitle(string title);
    void setURL(string url);
    void setComment(string comment);
    void setLength(float length);
    void setRating(int rating);

    string getTitle();
    string getURL();
    string getComment();
    float getLength();
    int getRating();

    void swapVideos(Video* v1, Video* v2);
    void printVideoDetails();

    bool compareRatings(Video* otherVideo);
    bool compareLengthsVideo(Video* otherVideo);
    bool compareTitles(Video* otherVideo);
    bool compare(Video* otherVideo, string sort);

};




#endif
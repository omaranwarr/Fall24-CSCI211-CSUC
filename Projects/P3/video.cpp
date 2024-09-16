// video.cpp
// Anwar, Omar
// oanwar


#include "video.h"

void Video::swapVideos(Video* v1, Video* v2)
{

}
void Video::printVideoDetails()
{
    cout << m_title << ", " << m_url << ", " << m_comment << ", " << m_length << ", ";
    for(int i=0; i<m_rating; i++)
        cout << "*";
    cout << endl;
}
bool Video::compareRatings(Video* otherVideo)
{
    if (otherVideo->m_rating > this->m_rating)
    {
        return true;
    }
    return false;
}
bool Video::compareLengthsVideo(Video* otherVideo)
{
    if (otherVideo->m_length > this->m_length)
    {
        return true;
    }
    return false;
}
bool Video::compareTitles(Video* otherVideo)
{
    if (otherVideo->m_title > this->m_title)
    {
        return true;
    }
    return false;
}
bool Video::compare(Video* otherVideo, string sort)
{
    if(sort == "rating")
    {
        return this->compareRatings(otherVideo);
    }
    else if (sort == "length")
    {
        return this->compareLengthsVideo(otherVideo);
    }
    else
    {
        return this->compareTitles(otherVideo);
    }
}

Video::Video(string title, string url, string comment, float length, int rating)
{
    m_title = title;
    m_url = url;
    m_comment = comment;
    m_length = length;
    m_rating = rating;
}

Video::~Video()
{
}

void Video::setTitle(string title)
{
    m_title = title;
}
void Video::setURL(string url)
{
    m_url = url;
}
void Video::setComment(string comment)
{
    m_comment = comment;
}
void Video::setLength(float length)
{
    m_length = length;
}
void Video::setRating(int rating)
{
    m_rating = rating;
}
string Video::getTitle()
{
    return m_title;
}
string Video::getURL()
{
    return m_url;
}
string Video::getComment()
{
    return m_comment;
}
float Video::getLength()
{
    return m_length;
}
int Video::getRating()
{
    return m_rating;
}
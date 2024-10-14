//Anwar, Omar
//oanwar
//point.cpp
#include"point.h"


Point::Point(int x, int y, char c)
{
	this->m_x = x;
	this->m_y = y;
	this->m_c = c;
}

void Point::draw(Grid &grid) 
{
	grid.set(m_x,m_y,m_c);
}
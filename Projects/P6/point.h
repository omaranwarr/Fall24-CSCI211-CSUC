//Anwar, Omar
//oanwar
//point.h
#ifndef POINT_H_
#define POINT_H_

#include"shape.h"

class Point : private Shape
{
private:
	char m_c;
public:
	Point(int x, int y, char c);
	~Point(){}
	void draw(Grid &grid) override;
};


#endif
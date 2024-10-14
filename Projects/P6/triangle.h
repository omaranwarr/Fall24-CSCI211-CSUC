//Anwar, Omar
//oanwar
//triangle.h

#ifndef TRIANGLE_H_
#define TRIANGLE_H_

#define TRIANGLE_HEIGHT 3

class Triangle : private Shape
{
private:
	/* data */
public:
	Triangle(int x, int y);
	~Triangle(){}
	void draw(Grid &grid) override;
};

Triangle::Triangle(int x, int y)
{
	this->m_x = x;
	this->m_y = y;
}

void Triangle::draw(Grid &grid)
{
	for (int i = 0; i < TRIANGLE_HEIGHT; ++i) 
	{
		int start = TRIANGLE_HEIGHT - 1 - i;
		int end = TRIANGLE_HEIGHT - 1 + i;
		grid.set(i,start,'+');
		grid.set(i,end,'+');
		if (i == TRIANGLE_HEIGHT - 1) 
		{
			for (int j = start; j <= end; ++j) 
			{
				grid.set(i,j,'+');
				// triangle[i][j] = '+';
			}
		}
	}
}

#endif
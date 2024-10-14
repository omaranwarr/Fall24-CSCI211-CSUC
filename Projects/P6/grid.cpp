//Anwar, Omar
//oanwar
//grid.cpp
#include"grid.h"
#include<iostream>
using namespace std;


Grid::Grid()
{
        for (int i = 0; i < ROWS; i++)
                for (int j = 0; j < COLS; j++)
                        m_grid[j][i] = ' ';
}
void Grid::set(int x, int y, char c)
{
        if (x < COLS && y < ROWS)
                m_grid[x][y] = c;
        
}
void Grid::print()
{
        for (int i = 0; i < ROWS; i++)
        {
                for (int j = 0; j < COLS; j++)
                        cout << m_grid[j][i];
                if(i<ROWS-1){cout << endl;}
        }
}

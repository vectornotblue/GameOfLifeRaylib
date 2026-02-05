#include <raylib.h>
#include "grid.hpp"

void Grid::Draw()
{
    for(int row = 0; row < rows; row ++){
        for (int column = 0; column < columns; column++){
            Color color = Color{0,0,255,255};
            if (cells[row][column] == 0){
                color = Color{50,50,50,255};
            }
            DrawRectangle(column * cellSize, row * cellSize, cellSize-1,  cellSize-1, color);
        }
    }
}

void Grid::SetValue(int row, int column, int value)
{
    if(row >= 0 && row < rows && column >= 0 && column < columns){
        cells[row][column] = value;
    }
}

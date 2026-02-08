#include <raylib.h>
#include "grid.hpp"

void Grid::Draw()
{
    for(int row = 0; row < rows; row ++){
        for (int column = 0; column < columns; column++){
            Color color = Color{100,100,255,255};
            if (cells[row][column] == 0){
                color = Color{50,50,50,255};
            }
            DrawRectangle(column * cellSize, row * cellSize + 50, cellSize-1,  cellSize-1, color);
        }
    }
}

void Grid::SetValue(int row, int column, int value)
{
    if(IsWithinBounds(row, column)){
        cells[row][column] = value;
    }
}

int Grid::GetValue(int row, int column)
{
    if(IsWithinBounds(row, column)){
        return cells[row][column];
    }
}

bool Grid::IsWithinBounds(int row, int column)
{
    if(row >= 0 && row < rows && column >= 0 && column < columns){
        return true;
    }
    return false;
}

void Grid::FillRandom(){
    for(int row = 0; row < rows; row++){
        for (int column = 0; column < columns; column++){
            int randomValue = GetRandomValue(0,4);
            if (randomValue == 4){
                cells[row][column] = 1;
            } else{
                cells[row][column] = 0;
            }
            
        }
    }
}

void Grid::ClearAll()
{
    for(int row = 0; row < rows; row++){
        for (int column = 0; column < columns; column++){
            cells[row][column] = 0;
        }
    }
}

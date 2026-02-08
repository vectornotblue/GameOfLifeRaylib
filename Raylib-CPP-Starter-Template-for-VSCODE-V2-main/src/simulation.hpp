#pragma once
#include "grid.hpp"

class Simulation{
    public:
        Simulation(int width, int height, int cellSize) 
        : grid(width, height, cellSize), tempGrid(width, height, cellSize) {grid.FillRandom();};
        void Draw();
        void SetCellValue(int row, int column, int value); 
        int GetCellValue(int row, int column);
        int CountLiveNeighbours(int row, int column);
        void Update();
        void Blank();
        void Randomize();
    private:
        Grid grid;
        Grid tempGrid;

};
#include <raylib.h>
#include "simulation.hpp"
#include <iostream>
int main() 
{
    Color grey = {30, 30, 30, 255};
    const int WINDOW_WIDTH = 750;
    const int WINDOW_HEIGHT = 750;
    const int CELL_SIZE = 25;
    int FPS = 10;
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Conway's Game of Life");
    SetTargetFPS(FPS);
    Simulation simulation{WINDOW_WIDTH, WINDOW_HEIGHT, CELL_SIZE};    
    
    
    while(!WindowShouldClose()){
        
        simulation.Update();
        BeginDrawing();
        ClearBackground(BLACK);
        simulation.Draw();
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
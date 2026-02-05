#include <raylib.h>
#include "grid.hpp"
int main() 
{
    Color grey = {30, 30, 30, 255};
    const int WINDOW_WIDTH = 750;
    const int WINDOW_HEIGHT = 750;
    const int CELL_SIZE = 25;
    int FPS = 10;
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Conway's Game of Life");
    SetTargetFPS(FPS);
    Grid grid {WINDOW_WIDTH, WINDOW_HEIGHT, CELL_SIZE};
    grid.SetValue(0,0,1);

    while(!WindowShouldClose()){
        

        BeginDrawing();
        ClearBackground(BLACK);
        grid.Draw();
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
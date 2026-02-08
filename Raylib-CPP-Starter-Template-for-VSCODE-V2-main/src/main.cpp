#include <raylib.h>
#include "simulation.hpp"
#include <iostream>
int main() 
{
    Color grey = {30, 30, 30, 255};
    const int simOffset = 50;
    const int WINDOW_WIDTH = 750;
    const int WINDOW_HEIGHT = 750;
    const int CELL_SIZE = 25;
    int FPS = 10;
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT + simOffset, "Conway's Game of Life");
    SetTargetFPS(FPS);
    Simulation simulation{WINDOW_WIDTH, WINDOW_HEIGHT, CELL_SIZE};    
    bool simulationRunning = false;
    
    while(!WindowShouldClose()){
        if(IsKeyPressed(KEY_SPACE)){
            simulationRunning = !simulationRunning;
        }
        if(IsKeyPressed(KEY_R)){
            simulationRunning = false;
            simulation.Randomize();
        }
        if(IsKeyPressed(KEY_B)){
            simulationRunning = false;
            simulation.Blank();
        }
        if (simulationRunning){
            simulation.Update();
        }
        if(IsMouseButtonPressed(MOUSE_LEFT_BUTTON)){
            
            int mouseY = GetMousePosition().y - simOffset;
            std::cout << mouseY << std::endl;
            if (mouseY > 0){
                int mouseX = GetMousePosition().x;
                int column = mouseX/CELL_SIZE;
                int row = mouseY/CELL_SIZE;
                int cellNewValue = (simulation.GetCellValue(row, column) == 0) ? 1:0;
                //std::cout << row + " " + column << std::endl;
                simulation.SetCellValue(row, column, cellNewValue);
            }
            
        }
        
        BeginDrawing();
        ClearBackground(BLACK);
        DrawText("(SPACE)-Start/Pause   (R)-Randomize   (L-mouse)-On/Off    (B)-Blank", 10, 25, 20, WHITE);
        simulation.Draw();
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
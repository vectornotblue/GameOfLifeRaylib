#include <raylib.h>
#define widthCells 40
#define heightCells 30
#define cellSize 20

void DrawCellGrid(int cellGrid[heightCells-2][widthCells-2]);

int main() 
{
    
    int cellGrid[heightCells-2][widthCells-2] = {0};
    const Color blue = {25, 25, 100, 255};  
    
    InitWindow(cellSize * widthCells, cellSize * heightCells, "Conway's Game of Life!");
    SetTargetFPS(60);
    
    while (!WindowShouldClose())
    {
        
        BeginDrawing();
            ClearBackground(blue);
            DrawCellGrid(cellGrid);
        EndDrawing();
    }
    
    CloseWindow();
    return 0;
}

void DrawCellGrid(int cellGrid[heightCells-2][widthCells-2]){
    for(int i = 0; i < heightCells ; i++){
        for(int j = 0; j < widthCells; j++){
            Rectangle cellTile = {j*cellSize, i* cellSize, cellSize, cellSize};
            if (cellGrid[i][j] == 0){
                DrawRectangleRounded(cellTile, .5, 3, WHITE);
            } else{
                DrawRectangleRounded(cellTile, .5, 3, BLACK);
            }
        }
    }
}
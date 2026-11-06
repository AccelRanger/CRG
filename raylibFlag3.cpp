#include <raylib.h>

int main() {
    InitWindow(200, 250, "bubu");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(GRAY);
 
        DrawLine(50, 200,50,100, WHITE);
        DrawLine(50, 100,100,50, WHITE);
        DrawLine(100, 50,150,100, WHITE);
        DrawLine(150, 100,50,100, WHITE);
        DrawLine(50, 100,150,200, WHITE);
        DrawLine(150, 200,50,200, WHITE);
        DrawLine(50, 200,150,100, WHITE);
        DrawLine(150, 200,150,100, WHITE);
        

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
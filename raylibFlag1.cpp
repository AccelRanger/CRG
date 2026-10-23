#include <raylib.h>

int main() {
    InitWindow(350, 225, "bubu");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(WHITE);

        DrawRectangle(0, 0, 50, 50, BLUE);
        DrawRectangle(0, 75, 50, 50, BLUE);
        DrawRectangle(75, 0, 50, 50, BLUE);
        DrawRectangle(75, 75, 50, 50, BLUE);

        DrawRectangle(125, 0, 225, 25, BLUE);
        DrawRectangle(125, 50, 225, 25, BLUE);
        DrawRectangle(125, 100, 225, 25, BLUE);
        DrawRectangle(0, 150, 350, 25, BLUE);
        DrawRectangle(0, 200, 350, 25, BLUE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
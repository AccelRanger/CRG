#include <raylib.h>

int main() {
    InitWindow(350, 225, "bubu");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RED);

        DrawRectangle(75, 0, 75, 300, WHITE);
        DrawRectangle(0, 75, 350, 75, WHITE);

        DrawRectangle(100, 0, 25, 300, BLUE);
        DrawRectangle(0, 100, 350, 25, BLUE);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
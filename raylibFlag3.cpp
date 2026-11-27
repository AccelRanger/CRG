#include <raylib.h>

int main() {
    InitWindow(200, 250, "bubu");
    SetTargetFPS(60);

    int line = 0;
    float timer = 0;

    while (!WindowShouldClose())
    {
        timer += GetFrameTime();

        if (timer >= 0.5f && line < 8) {
            line++;
            timer = 0;
        }

        BeginDrawing();
        ClearBackground(GRAY);

        if (line >= 1) DrawLine(50, 200, 50, 100, WHITE);
        if (line >= 2) DrawLine(50, 100, 100, 50, WHITE);
        if (line >= 3) DrawLine(100, 50, 150, 100, WHITE);
        if (line >= 4) DrawLine(150, 100, 50, 100, WHITE);
        if (line >= 5) DrawLine(50, 100, 150, 200, WHITE);
        if (line >= 6) DrawLine(150, 200, 50, 200, WHITE);
        if (line >= 7) DrawLine(50, 200, 150, 100, WHITE);
        if (line >= 8) DrawLine(150, 200, 150, 100, WHITE);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
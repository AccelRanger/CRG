#include <raylib.h>

int main() {
    InitWindow(1100, 900, "bubu");
    SetTargetFPS(60);

    Vector2 body[] = { {25, 25}, {25, 225}, {150, 125} };

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);

        DrawRectangle(25, 25, 300, 100, WHITE);
        DrawRectangle(25, 125, 300, 100, RED);
        DrawTriangleStrip(body, 3, BLUE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
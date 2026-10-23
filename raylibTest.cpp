#include <raylib.h>

int main() {
    InitWindow(500, 500, "bubu");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);
        DrawText("bubu", 200, 250, 35, RAYWHITE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
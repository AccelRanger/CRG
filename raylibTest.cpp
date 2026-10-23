#include <raylib.h>

int main() {
    InitWindow(550, 550, "bubu");
    SetTargetFPS(60);

    Vector2 body[] = { {500, 250}, {450, 350}, {550, 350} };

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);
        DrawText("bubu", 20, 20, 35, RAYWHITE);
        DrawCircle(150, 150, 50, RED);
        DrawRectangle(250, 100, 120, 100, BLUE);
        DrawLine(100, 300, 400, 400 , GREEN);
        DrawTriangleStrip(body, 3, ORANGE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
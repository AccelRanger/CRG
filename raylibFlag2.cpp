#include <raylib.h>

int main() {
    InitWindow(700, 450, "bubu");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {

        int width = GetScreenWidth();
        int height = GetScreenHeight();

        float scaleX = width / 350.0f;
        float scaleY = height / 225.0f;

        BeginDrawing();
        ClearBackground(RED);

        DrawRectangle(75 * scaleX, 0,75 * scaleX, height,WHITE);

        DrawRectangle(0, 75 * scaleY,width, 75 * scaleY,WHITE);

        DrawRectangle(100 * scaleX, 0,25 * scaleX, height,BLUE);

        DrawRectangle(0, 100 * scaleY,width, 25 * scaleY,BLUE);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
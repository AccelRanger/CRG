#include <cstdlib>
#include <ctime>
#include <raylib.h>

int main() {
    srand(time(0));
    float k = (rand() % 20) / 10.0f;
    int x,y;

    InitWindow(800, 600, "bubu");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
    if (IsKeyPressed(KEY_V)) {
        k = (rand() % 20) / 10.0f;
    }
    if (IsKeyPressed(KEY_SPACE)) {
        x = (rand() % 800);
        y = (rand() % 800);
    }

        BeginDrawing();
        ClearBackground(GRAY);

        DrawRectangle(x, y, 800*k, 600*k, RED);

        DrawRectangle(200*k +x, 0+y, 200*k, 600*k, WHITE);
        DrawRectangle(0+x, 200*k+y, 800*k, 200*k, WHITE);

        DrawRectangle(250*k+x, 0+y, 100*k, 600*k, BLUE);
        DrawRectangle(0+x, 250*k+y, 800*k, 100*k, BLUE);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
#include <raylib.h>
#include <ctime>

using namespace std;

int main() {
    InitWindow(500, 60, "bubu");
    SetTargetFPS(60);

    int seed = time(0);

    while (!WindowShouldClose())
    {
        if (IsKeyPressed(KEY_SPACE)) {
            seed++;
        }

        SetRandomSeed(seed);

        BeginDrawing();
        ClearBackground(YELLOW);

        int bottom = 45;
        int x = 15;

        while (true) {
            int size = GetRandomValue(10, 30);
            if (x + size > 450) {
                break;
            }

            Color c;
            c.r = GetRandomValue(0, 255);
            c.g = GetRandomValue(0, 255);
            c.b = GetRandomValue(0, 255);
            c.a = 255;

            DrawRectangle(x, bottom - size, size, size, c);
            x = x + size;
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

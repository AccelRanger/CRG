#include <raylib.h>
#include <ctime>

using namespace std;

int main() {
    InitWindow(600, 600, "bubu");
    SetTargetFPS(60);

    int seed = time(0);

    while (!WindowShouldClose())
    {
        if (IsKeyPressed(KEY_SPACE)){
            seed++;
        }

        SetRandomSeed(seed);

        BeginDrawing();
        ClearBackground(WHITE);

        for (int i = 0; i < 1000; i = i + 1) {

            int x = GetRandomValue(10, 590);
            int y = GetRandomValue(10, 590);

            Color c;
            if (x >= 150 && x <= 450 && y >= 150 && y <= 450) {
                c = RED;
            } else {
                c = BLUE;
            }

            DrawCircle(x, y, 10, c);
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

#include <raylib.h>
#include <ctime>

using namespace std;

int main() {
    InitWindow(600, 600, "bubu");
    SetTargetFPS(60);

    int seed = time(0);
    int r = 60;
    int n = 600 / r;

    Color colours[6] = {RED, SKYBLUE, GREEN, MAGENTA, BLUE, YELLOW};

    while (!WindowShouldClose())
    {
        if (IsKeyPressed(KEY_SPACE)){
            seed++;
        }

        SetRandomSeed(seed);

        BeginDrawing();
        ClearBackground(LIGHTGRAY);

        for (int i = 0; i < n; i = i + 1) {
            for (int j = 0; j < n; j = j + 1) {
                if (GetRandomValue(0, 1) == 1) {
                    Color c = colours[GetRandomValue(0, 5)];
                    DrawRectangle(j * r, i * r, r, r, c); // pls work :)
                }
            }
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

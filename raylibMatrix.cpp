#include <raylib.h>
#include <ctime>

using namespace std;

int main() {
    InitWindow(500, 500, "bubu");
    SetTargetFPS(60);

    int seed = time(0);
    int r = 20;
    int n = 500 / r;

    while (!WindowShouldClose())
    {
        if (IsKeyPressed(KEY_SPACE)){
            seed++;
        }

        SetRandomSeed(seed);

        BeginDrawing();
        ClearBackground(WHITE);

        for (int i = 0; i < n; i = i + 1) {
            for (int j = 0; j < n; j = j + 1) {
                if (GetRandomValue(0, 1) == 1) {
                    DrawRectangle(j * r, i * r, r, r, BLACK);
                }
            }
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

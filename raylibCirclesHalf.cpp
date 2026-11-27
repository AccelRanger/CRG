#include <raylib.h>
#include <ctime>

using namespace std;

int main() {
    InitWindow(500, 500, "bubu");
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

        for (int i = 0; i < 500; i = i + 1) {

            int x = GetRandomValue(10, 490);
            int y = GetRandomValue(10, 490);

            Color c;
            if (x < 250) {
                c = GREEN;
            } else {
                c = RED;
            }

            DrawCircle(x, y, 10, c);
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

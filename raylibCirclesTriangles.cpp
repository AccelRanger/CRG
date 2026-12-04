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

        for (int i = 0; i < 2000; i = i + 1) {

            int x = GetRandomValue(10, 590);
            int y = GetRandomValue(10, 590);

            Color c;
            if (y < x && y < 600 - x) {
                c = BLUE;     // top
            } else if (y < x) {
                c = YELLOW;   // right
            } else if (y < 600 - x) {
                c = RED;      // left
            } else {
                c = GREEN;    // bottom
            }

            DrawCircle(x, y, 10, c); // pls work :)
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

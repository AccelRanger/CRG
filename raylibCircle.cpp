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

        // same seed every frame = same circles every frame (they don't flicker)
        SetRandomSeed(seed);

        BeginDrawing();
        ClearBackground(WHITE);

        for (int i = 0; i < 500; i = i + 1) {

            Color c = RED;
            int x = GetRandomValue(10, 490);
            int y = GetRandomValue(10, 490);

            DrawCircle(x, y, 10, c);
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

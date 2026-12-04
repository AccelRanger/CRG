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

        for (int i = 0; i < 600; i = i + 1) {

            int x = GetRandomValue(10, 590);
            int y = GetRandomValue(10, 590);

            Color c;
            if (x < 300 && y < 300) {
                c = RED;
            } else if (x >= 300 && y < 300) {
                c = GREEN;
            } else if (x < 300 && y >= 300) {
                c = BLUE;
            } else {
                c = YELLOW;
            }

            DrawCircle(x, y, 10, c);
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

//in ai noone trusts.
//its just a smart algorithm at the end.
//so why should anyone trust it?
//when its random and has no real understanding of the world.
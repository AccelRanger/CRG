#include <raylib.h>
#include <ctime>

int main() {
    InitWindow(600, 600, "Farebné kruhy");
    int semienko = time(0);

    while (!WindowShouldClose()) {
        SetRandomSeed(semienko);

        BeginDrawing();
        ClearBackground(WHITE);

        for (int i = 0; i < 1000; i++) {
            int x = GetRandomValue(10, 590);
            int y = GetRandomValue(10, 590);

            Color farba = BLUE;
            if (x > 150 && x < 450 && y > 150 && y < 450) farba = RED;

            DrawCircle(x, y, 10, farba);
        }

        EndDrawing();
    }

    CloseWindow();
}

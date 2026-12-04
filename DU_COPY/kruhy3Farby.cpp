#include <raylib.h>
#include <ctime>

int main() {
    InitWindow(600, 600, "Tri farebné oblasti");
    int semienko = time(0);

    while (!WindowShouldClose()) {
        SetRandomSeed(semienko); // kazdy snimok rovnake nahodne kruhy

        BeginDrawing();
        ClearBackground(WHITE);

        for (int i = 0; i < 600; i++) {
            int x = GetRandomValue(10, 590);
            int y = GetRandomValue(10, 590);

            Color farba = RED;                // hore vpravo
            if (x < 300) farba = GREEN;       // hore vlavo
            if (y >= 300) farba = BLUE;       // cela spodna polovica

            DrawCircle(x, y, 10, farba);
        }

        EndDrawing();
    }

    CloseWindow();
}

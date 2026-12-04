#include <raylib.h>
#include <ctime>

int main() {
    InitWindow(600, 600, "Náhodné štvorčeky");
    int semienko = time(0);

    Color farby[6] = {RED, SKYBLUE, GREEN, MAGENTA, BLUE, YELLOW};

    while (!WindowShouldClose()) {
        SetRandomSeed(semienko);

        BeginDrawing();
        ClearBackground(GRAY);

        for (int riadok = 0; riadok < 10; riadok++) {
            for (int stlpec = 0; stlpec < 10; stlpec++) {
                if (GetRandomValue(0, 1) == 1) {
                    DrawRectangle(stlpec * 60, riadok * 60, 60, 60, farby[GetRandomValue(0, 5)]);
                }
            }
        }

        EndDrawing();
    }

    CloseWindow();
}

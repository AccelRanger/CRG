#include <raylib.h>
#include <ctime>

int main() {
    InitWindow(600, 600, "Štyri farebné oblasti");
    int semienko = time(0);

    while (!WindowShouldClose()) {
        SetRandomSeed(semienko);

        BeginDrawing();
        ClearBackground(WHITE);

        for (int i = 0; i < 600; i++) {
            int x = GetRandomValue(10, 590);
            int y = GetRandomValue(10, 590);

            Color farba;
            if (x < 300 && y < 300) {
                farba = RED; // hore vlavo
            } else if (y < 300) {
                farba = GREEN; // hore vpravo
            } else if (x < 300) {
                farba = BLUE; // dole vlavo
            } else {
                farba = YELLOW; // dole vpravo
            }

            DrawCircle(x, y, 10, farba);
        }

        EndDrawing();
    }

    CloseWindow();
}

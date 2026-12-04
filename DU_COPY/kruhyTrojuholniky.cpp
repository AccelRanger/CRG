#include <raylib.h>
#include <ctime>

int main() {
    InitWindow(600, 600, "Farebné kruhy");
    int semienko = time(0);

    while (!WindowShouldClose()) {
        SetRandomSeed(semienko);

        BeginDrawing();
        ClearBackground(WHITE);

        for (int i = 0; i < 2000; i++) {
            int x = GetRandomValue(10, 590);
            int y = GetRandomValue(10, 590);

            Color farba;
            if (y < x && y < 600 - x) 
            {
                farba = BLUE; // hore
            }
            else if (y < x) 
            {
                farba = YELLOW; // vpravo
            }
            else if (y < 600 - x) 
            {
                farba = RED; // vlavo
            }
            else 
            {
                farba = GREEN; // dole
            }

            DrawCircle(x, y, 10, farba);
        }

        EndDrawing();
    }

    CloseWindow();
}

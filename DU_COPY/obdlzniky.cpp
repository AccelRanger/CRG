#include <raylib.h>

int main() {
    InitWindow(300, 75, "Farebné obdĺžniky");

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(LIGHTGRAY);

        for (int i = 0; i < 12; i++) {
            Color farba = PINK;
            if (i % 2 == 1) 
            {
                farba = DARKGREEN;
            }

            DrawRectangle(3 + i * 25, 17, 20, 40, farba);
        }

        EndDrawing();
    }

    CloseWindow();
}

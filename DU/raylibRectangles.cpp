#include <raylib.h>

using namespace std;

int main() {
    InitWindow(300, 75, "bubu");
    SetTargetFPS(60);

    int w = 20; // width
    int h = 40; // height
    int gap = 5;

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(LIGHTGRAY);

        for (int i = 0; i < 12; i = i + 1) {

            Color c;
            if (i % 2 == 0) {
                c = PINK;
            } else {
                c = DARKGREEN;
            }

            int x = 3 + i * (w + gap);
            int y = (75 - h) / 2;

            DrawRectangle(x, y, w, h, c);
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

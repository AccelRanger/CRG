#include <raylib.h>
#include <iostream>

using namespace std;

int main() {
    int input;
    int screenSize = 500;
    int startWidth = 10;
    int startHeight = 70;
    int growWidth = 20;
    int growHeight = 5;

    cout << "square amount: ";
    cin >> input;

    int totalWidth = 0;
    for (int i = 0; i < input; i = i + 1) {
        totalWidth = totalWidth + startWidth + i * growWidth;
    }
    int biggestHeight = startHeight + (input - 1) * growHeight;

    InitWindow(screenSize, screenSize, "bubu");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(WHITE);

        int x = (screenSize - totalWidth) / 2;
        int bottom = (screenSize + biggestHeight) / 2;

        for (int i = 0; i < input; i = i + 1) {
            int width = startWidth + i * growWidth;
            int height = startHeight + i * growHeight;

            Color c;
            if (i % 2 == 0) {
                c = GOLD;
            } else {
                c = ORANGE;
            }

            DrawRectangle(x, bottom - height, width, height, c);

            x = x + width;
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

#include <raylib.h>
#include <iostream>

using namespace std;

int main() {
    int input;
    int squareHalf = 150;

    cout << "square amount: ";
    cin >> input;

    int change = squareHalf / input;

    InitWindow(500, 500, "bubu");
    SetTargetFPS(60);

    Color f1 = RED;
    Color f2 = BLUE;
    Color f3 = YELLOW;

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(WHITE);

        for (int i = 0; i < input; i = i + 1) {

            Color c;
            if (i % 3 == 0) {
                c = f1;
            } else if (i % 3 == 1) {
                c = f2;
            } else {
                c = f3;
            }

            int half = squareHalf - i * change;
            DrawRectangle(250 - half, 250 - half, half * 2, half * 2, c);
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

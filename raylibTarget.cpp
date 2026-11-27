#include <raylib.h>
#include <iostream>

using namespace std;

int main() {
    int input;
    int circleR = 150;

    cout << "circle amount: ";
    cin >> input;

    int change = circleR / input;

    InitWindow(500, 500, "bubu");
    SetTargetFPS(60);

    Color f1 = RED;
    Color f2 = WHITE;

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(WHITE);

        for (int i = 0; i < input; i = i + 1) {

            Color c = (i % 2 == 0) ? f1 : f2;

            DrawCircle(250, 250, circleR - i * change, c);
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}

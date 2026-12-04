#include <raylib.h>
#include <iostream>
using namespace std;

int main() {
    int pocet;
    cout << "Pocet stvorcov: ";
    cin >> pocet;

    int krok = 150 / pocet;

    InitWindow(500, 500, "Vnorené štvorce");

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(WHITE);

        for (int i = 0; i < pocet; i++) {
            Color farba = RED;
            if (i % 3 == 1) farba = BLUE;
            if (i % 3 == 2) farba = YELLOW;

            int polovica = 150 - i * krok;
            DrawRectangle(250 - polovica, 250 - polovica, polovica * 2, polovica * 2, farba);
        }

        EndDrawing();
    }

    CloseWindow();
}

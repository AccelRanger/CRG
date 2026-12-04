#include <raylib.h>
#include <iostream>
using namespace std;

int main() {
    int pocet;
    cout << "Pocet obdlznikov: ";
    cin >> pocet;

    int celkovaSirka = 0;
    for (int i = 0; i < pocet; i++) {
        celkovaSirka = celkovaSirka + 10 + i * 20;
    }
    int najvyssi = 70 + (pocet - 1) * 5;

    InitWindow(500, 500, "Rastúce obdĺžniky");

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(WHITE);

        int x = (500 - celkovaSirka) / 2;
        int spodok = (500 + najvyssi) / 2;

        for (int i = 0; i < pocet; i++) {
            int sirka = 10 + i * 20;
            int vyska = 70 + i * 5;

            Color farba = GOLD;
            if (i % 2 == 1) farba = ORANGE;

            DrawRectangle(x, spodok - vyska, sirka, vyska, farba);
            x = x + sirka;
        }

        EndDrawing();
    }

    CloseWindow();
}

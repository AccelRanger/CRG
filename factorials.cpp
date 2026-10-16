#include <iostream>

using namespace std;

int main() {
    int n, i, v;

    cout << "enter n: ";
    cin >> n;
    i = 1;

    while (i<=n) {
        v *= i;
        i += 1;
    }

    cout << "factorial: " << v << endl;

    return 0;
}
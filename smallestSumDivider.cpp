#include <iostream>
#include <utility>

using namespace std;

int main() {
    int a,b;
    string temp;b

    cout << "enter a: ";
    cin >> a;
    cout << "enter b: ";
    cin >> b;

    temp = to_string(a) + "," + to_string(b);

    while (a != b) {
        if (b > a) {
            swap(a, b);
            a -= b;
        } else {
            a -= b;
        }
    }
    
    cout << "NSD (" << temp << ") = " << a << endl;

    return 0;
}
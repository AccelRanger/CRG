#include <iostream>
#include <ostream>

using namespace std;

int main(){
    int n, no, min, max;

    cout << "Enter n: " << endl;
    cin >> n;

    cout << "Enter first n:" << endl;
    cin >> no;

    min = no;
    max = no;

    int i = 2; 
    
    while (i <= n) {
        cout << "enter " << i << ". Number: ";
        cin >> no;
        i = i + 1;

        if (no < min) {
            min = no;
        }
        if (no > max) {
            max = no;
        }

        cout << "min no " << min << endl;
        cout << "max no " << max << endl; 
    }

    return 0;
}
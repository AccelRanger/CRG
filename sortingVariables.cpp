#include <iostream>
using namespace std;

int main() {
    int a, b, c, temp;
    
    cout << "number 1: "; 
    cin >> a;

    cout << "number 2: "; 
    cin >> b;
    
    cout << "number 3: "; 
    cin >> c;
    
    if (not(a < b)){
        temp = a;
        a = b;
        b = temp;
    }

    if (c < a){
        cout << c << " " << a << " " << b;
    }else {
        if (c > b){
            cout << a << " " << b << " " << c;
        }else {
            cout << a << " " << c << " " << b;
        }
    }

    return 0;
}
#include <iostream>

using namespace std;

int main(){
    int n, sum, left;

    cout << "enter n: ";
    cin >> n;
    
    sum = 0;

    while (n > 0) {
        left = n%10;
        sum += left;
        sum /= 10;       
    }

    cout << "sum: " << sum << endl;

    return 0;
}
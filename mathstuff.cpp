#include <iostream>

using namespace std;

int main(){
    int delenec, delitel, podiel, left;
    cout << "enter a: ";
    cin >> delenec;

    cout << "enter b: ";
    cin >> delitel; 

    podiel = 0;
    left = delenec; 

    while (left >= delitel){
        left = left - delitel;
        podiel = podiel +1;
    }

    cout << "podiel je: " << podiel << endl;
    cout << "zvysok je: " << left   << endl;

    return 0;
}
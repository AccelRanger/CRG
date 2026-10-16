#include <iostream>

using namespace std;

int main(){
    int n, temp, tempAmt, tempSum;
    int b500, b200, b100, b50, b20, b10, b5, b2, b1;

    cout << "enter pay: ";
    cin >> n;

    if (n == 0) {
        return 1;
    } else {
        if (n/500 != 0) {
            tempAmt = n/500;
            tempSum = tempAmt*500;
            temp = n%500;

            b500 = tempAmt;
            n-= tempSum;
        };
        if (n/200 != 0) {
            tempAmt = n/200;
            tempSum = tempAmt*200;
            temp = n%200;

            b200 = tempAmt;
            n-= tempSum;
        };
        if (n/100 != 0) {
            tempAmt = n/100;
            tempSum = tempAmt*100;
            temp = n%100;

            b100 = tempAmt;
            n-= tempSum;
        };
        if (n/50 != 0) {
            tempAmt = n/50;
            tempSum = tempAmt*50;
            temp = n%50;

            b50 = tempAmt;
            n-= tempSum;
        };
        if (n/20 != 0) {
            tempAmt = n/20;
            tempSum = tempAmt*20;
            temp = n%20;

            b20 = tempAmt;
            n-= tempSum;
        };
        if (n/10 != 0) {
            tempAmt = n/10;
            tempSum = tempAmt*10;
            temp = n%10;

            b10 = tempAmt;
            n-= tempSum;
        };
        if (n/5 != 0) {
            tempAmt = n/5;
            tempSum = tempAmt*5;
            temp = n%5;

            b5 = tempAmt;
            n-= tempSum;
        };
        if (n/2 != 0) {
            tempAmt = n/2;
            tempSum = tempAmt*2;
            temp = n%2;

            b2 = tempAmt;
            n-= tempSum;
        };
        if (n/1 != 0) {
            tempAmt = n/1;
            tempSum = tempAmt*1;
            temp = n%1;

            b1 = tempAmt;
            n-= tempSum;
        }
    }

    cout << "b500: " << b500 << " b200: " << b200 << " b100: " << b100 << " b50: " <<b50 << " b20: " << b20 << " b10" << b10 << " b5: " <<b5 << " b2: " << b2 << " b1: " <<b1 <<endl;

    return 0;
}
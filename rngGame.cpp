#include <iostream>
#include <cstdlib>
#include <ctime>
#include <ostream>

using namespace std;

int attempt = 0;

int generateRNG(){
    srand(time(0));

    int RNG = rand() %100 + 1;
    return RNG;
};

int check(string input, int RNG){
    int temp = stoi(input);
    attempt += 1;

    if (temp > 100){
        cout << "err: number not in range | no: " << temp << endl;
        return false;
    };

    if (temp == RNG) {
        return true;
    } else {
        return false;
    }
};

int getHint(int RNG, string input){
    int userInput = stoi(input);
    
    cout << "Hint: ";

    if (RNG > userInput){
        cout << "Higher" << endl;
    }else {
        cout << "Lower" << endl;
    }
    return 0;
};

int main(){
    string input;

    int RNG = generateRNG();
    string hint;
    //cout << RNG << endl;    

    while (true){
        cout << endl;
        cout << "Guess a number from 1 to 100: " << endl;
        getline(cin, input);
    
        if (check(input, RNG)) {
            cout << "You have guessed: " << input <<" | Your answer is Correct! on attatempt: " << attempt << endl;
            break;
        };

        cout << "You have guessed: " << input <<" | Your answer is Incorrect, attempt: " << attempt << endl;
        cout << "Do you want a hint? y/n" << endl;

        cin >> hint;
        cin.ignore();

        if (hint == "y" || hint == "Y"){
            getHint(RNG, input);
        };
    };

    return 0;
}
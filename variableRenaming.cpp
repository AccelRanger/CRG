#include <iostream>
#include <ostream>
using namespace std;

string a = "apple juice";
string b = "orange juice";
string c = "empty";

int count = 1;

#define VAR_NAME(x) #x

int change(string from, string to,string varFrom, string varTo) {
    to = from;
    from = "empty";
    
    string temp;

    if (to == "empty"){
        temp = from;
    }else if (from == "empty") {
        temp = to;
    }

    cout << count << "." << temp << " goes from glass " << varTo << " to glass " << varFrom << "." << endl;
    cout << "Glass A: " << a << endl;
    cout << "Glass B: " << b << endl;
    cout << "Glass C: " << c << endl;

    cout << endl;

    count += 1;
    return 0;
};

int main() {
    cout << "At start:" << endl;
    cout << "Glass A: " << a << endl;
    cout << "Glass B: " << b << endl;
    cout << "Glass C: " << c << endl;

    cout << endl;

    change(a, c, VAR_NAME(a), VAR_NAME(c));
    change(b, a, VAR_NAME(b), VAR_NAME(a));
    change(c, b, VAR_NAME(c), VAR_NAME(b));

    cout << "Done!" << endl;

    return 0;
}
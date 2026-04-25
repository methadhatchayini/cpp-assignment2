#include <iostream>
using namespace std;

int main() {
    string e;
    cin >> e;

    try {
        int at = e.find('@'), dot = e.find('.', at);

        if (at <= 0 || dot <= at + 1 || dot == e.length() - 1 || e.find('@', at + 1) != -1)
            throw "Invalid Email";

        cout << "Valid Email";
    }
    catch (const char* msg){
        cout << msg;
    }m n,n, n n
}

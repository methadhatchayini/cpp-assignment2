#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;

    try {
        if (n < 0)
            throw n;
        else if (n == 0)
            throw 0.0;

        cout << "Valid number";
    }
    catch(int x) {
        cout << "Negative number: " << x;
    }
    catch(double y) {
        cout << "Zero entered";
    }

    return 0;
}

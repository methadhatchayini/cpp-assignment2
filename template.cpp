#include <iostream>
using namespace std;

template <class T>
class Box {
private:
    T value;

public:
    Box(T v) {
        value = v;
    }

    void show() {
        cout << "Value: " << value << endl;
    }
};

int main() {
    Box<int> b1(10);
    Box<float> b2(5.5);

    b1.show();
    b2.show();

    return 0;
}

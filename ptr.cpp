#include <iostream>
using namespace std;

class Student {
public:
    int marks;
};

int main() {
    Student s;
    s.marks = 90;

    Student* ptr = &s;

    cout << ptr->marks;

    return 0;
}

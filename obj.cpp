#include <iostream>
using namespace std;

class Student {
public:
    int marks;

    void setMarks(int m) {
        marks = m;
    }
};


void display(Student s) {
    cout << "Marks: " << s.marks << endl;
}

int main() {
    Student s1;
    s1.setMarks(85);

    display(s1);
    return 0;
}

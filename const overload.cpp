#include <iostream>
using namespace std;

class Student {
private:
    int id;
    string name;

public:
    // Default constructor
    Student() {
        id = 0;
        name = "Unknown";
    }

    // Parameterized constructor (one parameter)
    Student(int i) {
        id = i;
        name = "Not Assigned";
    }

    // Parameterized constructor (two parameters)
    Student(int i, string n) {
        id = i;
        name = n;
    }

    void display() {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
};

int main() {
    Student s1;
    Student s2(101);
    Student s3(102, "Arjun");

    s1.display();
    s2.display();
    s3.display();

    return 0;
}

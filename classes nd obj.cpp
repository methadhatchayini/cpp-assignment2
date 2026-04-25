#include <iostream>
using namespace std;
class Student {
private:
    int id;
    string name;
    float marks;

public:

    void setDetails(int i, string n, float m) {
        id = i;
        name = n;
        marks = m;
    }

    void displayDetails() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {

    Student s1, s2;


    s1.setDetails(101, "Arjun", 89.5);
    s2.setDetails(102, "Kumar", 76.0);


    cout << "Student 1 Details:" << endl;
    s1.displayDetails();

    cout << "\nStudent 2 Details:" << endl;
    s2.displayDetails();

    return 0;
}

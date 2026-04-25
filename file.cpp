#include <iostream>
#include <fstream>
using namespace std;

class Student {
public:
    int id;
    string name;
};

int main() {
    Student s = {101, "Arjun"};

    ofstream file("student.txt");
    file << s.id << " " << s.name;

    file.close();
}

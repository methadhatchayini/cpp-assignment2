#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;


    v.push_back(10);
    v.push_back(20);
    v.push_back(30);


    cout << "First: " << v[0] << endl;
    cout << "Second: " << v.at(1) << endl;

    return 0;
}

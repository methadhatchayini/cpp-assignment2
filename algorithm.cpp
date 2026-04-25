#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {10, 20, 30};

    int* p = find(arr, arr + 3, 20);

    if (p != arr + 3)
        cout << "Found";
    else
        cout << "Not Found";

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int arr[10] = {5, 10, 15, 20}; // First 4 initialized; remaining 6 default to 0

    // Read elements 4 through 9 from the user and double them
    for (int i = 4; i < 10; i++) {
        int inputVal;
        cout << "Enter value for index " << i << ": ";
        cin >> inputVal;
        arr[i] = inputVal * 2;
    }

    // Print all elements of the array
    cout << "Array elements: ";
    for (int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
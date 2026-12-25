#include <iostream>
using namespace std;

int main() {
    int voltage[] = {12, 24, 36, 48, 60, 72};   // empty [] : size comes from the values
    int size = sizeof(voltage) / sizeof(voltage[0]);   // counts the elements (6)

    cout << "Even index elements: ";
    for (int i = 0; i < size; i += 2) {   // indexes 0, 2, 4
        cout << voltage[i] << " ";
    }
    cout << endl;                          // new line

    cout << "Odd index elements: ";
    for (int i = 1; i < size; i += 2) {   // indexes 1, 3, 5
        cout << voltage[i] << " ";
    }
    cout << endl;

    return 0;
}
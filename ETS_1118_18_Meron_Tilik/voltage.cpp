#include <iostream>
using namespace std;

int main() {
    // Size is automatically determined by the number of initialized values
    int voltage[] = {12, 24, 36, 48, 60, 72, 84};
    int size = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Even index elements: ";
    for (int i = 0; i < size; i += 2) {
        cout << voltage[i] << " ";
    }
    cout << endl;

    cout << "Odd index elements: ";
    for (int i = 1; i < size; i += 2) {
        cout << voltage[i] << " ";
    }
    cout << endl;

    return 0;
}
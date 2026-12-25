
#include <iostream>
using namespace std;

int main() {

    int voltage[] = {12, 24, 36, 48, 60, 72, 84, 96};

    int size = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Elements at even indexes:" << endl;

    for (int i = 0; i < size; i += 2) {
        cout << voltage[i] << " ";
    }

    cout << "\nElements at odd indexes:" << endl;

    for (int i = 1; i < size; i += 2) {
        cout << voltage[i] << " ";
    }

    cout << endl;

    return 0;
}

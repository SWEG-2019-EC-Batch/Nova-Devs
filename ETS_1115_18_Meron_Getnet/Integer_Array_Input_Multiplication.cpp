
#include <iostream>
using namespace std;

int main() {

    int numbers[10] = {15, 42, 28, 70};

    for (int count = 4; count < 10; count++) {

        cout << "Enter value for element " << count + 1 << ": ";
        cin >> numbers[count];

        numbers[count] = numbers[count] * 2;
    }

    cout << "\nArray elements are:" << endl;

    for (int index = 0; index < 10; index++) {
        cout << numbers[index] << endl;
    }

    return 0;
}

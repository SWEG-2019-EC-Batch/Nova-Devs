
#include <iostream>
using namespace std;

int main() {

    int numbers[17];

    numbers[0] = 1;

    for (int count = 0; count < 16; count++) {
        numbers[count + 1] = (numbers[count] + 1) * 2;
    }

    cout << "The sequence is:" << endl;

    for (int index = 0; index < 17; index++) {
        cout << numbers[index] << endl;
    }

    return 0;
}

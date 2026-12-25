#include <iostream>
using namespace std;
int main()
{
    int numbers[10] = {5, 47, 66, 90};
    cout << "Enter the remaining 6 elements:" << endl;
    for (int i = 4; i < 10; i++)
    {
        cin >> numbers[i];
        numbers[i] = numbers[i] * 2;
    }
    cout << "The elements of the array are:" << endl;
    for (int i = 0; i < 10; i++)
    {
        cout << numbers[i] << " ";
    }
    return 0;
}

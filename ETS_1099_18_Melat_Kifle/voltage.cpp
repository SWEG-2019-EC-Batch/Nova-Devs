#include <iostream>
using namespace std;
int main()
{
    int voltage[] = {11, 15, 30, 43, 52, 58, 72};
    int size = sizeof(voltage) / sizeof(voltage[0]);
    cout << "Elements at even indexes: ";
    for (int i = 0; i < size; i++)
    {
        if (i % 2 == 0)
        {
            cout << voltage[i] << " ";
        }
    }
    cout << endl;

    cout << "Elements at odd indexes: ";
    for (int i = 0; i < size; i++)
    {
        if (i % 2 != 0)
        {
            cout << voltage[i] << " ";
        }
    }
    cout << endl;
    return 0;
}

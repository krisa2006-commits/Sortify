#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {55, 17, 75, 29, 75, 83, 37, 83, 29, 55};
    int length = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Array: ";
    for (int i = 0; i < length; i++)
    {
        cout << arr[i] << " ";
    }

    for (int i = 0; i < length; i++)
    {
        for (int j = i + 1; j < length;)
        {
            if (arr[i] == arr[j])
            {
                for (int k = j; k < length; k++)
                {
                    arr[k] = arr[k + 1];
                }
                length--;
            }
            else
            {
                j++;
            }
        }
    }

    cout << "\nReverse Array: ";
    for (int i = 0; i < length; i++)
    {
        cout << arr[i] << " ";
    }
}
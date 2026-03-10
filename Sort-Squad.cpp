#include <iostream>
using namespace std;

void Ascending(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void Descending(int arr[], int size)
{
    for (int i = 0; i < size / 2; i++)
    {
        swap(arr[i], arr[size - i - 1]);
    }
}

int main()
{
    // 15, 21, 46, 90, 85, 33
    int arr[] = {85, 27, 46, 90, 15, 33};
    int length = sizeof(arr) / sizeof(arr[0]);

    Ascending(arr, length);

    cout << "Ascending Order: ";
    for (int i = 0; i < length; i++)
    {
        cout << arr[i] << " ";
    }

    Descending(arr, length);
    cout << "\nDescending Order: ";
    for (int i = 0; i < length; i++)
    {
        cout << arr[i] << " ";
    }
}
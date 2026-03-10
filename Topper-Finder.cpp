#include <iostream>
using namespace std;

int main()
{
    int arr[] = {15, 67, 23, 45, 85, 55};
    int length = sizeof(arr) / sizeof(arr[0]);

    int largest = arr[0];
    int second = arr[0];

    for (int i = 1; i < length; i++)
    {
        if (arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
        }
        else if (arr[i] > second && arr[i] != largest)
        {
            second = arr[i];
        }
    }

    cout << "Largest Element is: " << largest << endl;
    cout << "Second Largest Element is: " << second << endl;
}
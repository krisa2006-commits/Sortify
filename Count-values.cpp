#include <iostream>
using namespace std;

int main()
{
    int arr[] = {90, 75, 84, -15, 27, -48};
    int length = sizeof(arr) / sizeof(arr[0]);
    
    int positive = 0, negative = 0;
    int positiveValue[6];
    int j = 0;
    int negativeValue[6];
    int k = 0;

    for (int i = 0; i < length; i++)
    {
        if (arr[i] > 0)
        {
            positive++;
            positiveValue[j] = arr[i];
            j++;
        }
        else if (arr[i] < 0)
        {
            negative++;
            negativeValue[k] = arr[i];
            k++;
        }
    }

    cout << "Positive Count: "<< positive << endl;
    cout << "Positive Value: ";
    for (int i = 0; i < j; i++)
    {
        cout << positiveValue[i] << " ";
    }

    cout << endl << "\nNegative Count: "<< negative << endl;
    cout << "Negative Value: ";
    for (int i = 0; i < k; i++)
    {
        cout << negativeValue[i] << " ";
    }
}
#include <iostream>
using namespace std;

int main()
{
    int arr[6] = {90, 44, 68, 15, 27, 43};
    // int length = sizeof(arr) / sizeof(arr[0]);

    int odd = 0, even = 0;
    int oddValue[6];
    int j = 0;
    int evenValue[6];
    int k = 0;

    for (int i = 0; i < 6; i++)
    {
        if (arr[i] % 2 == 0)
        {
            odd++;
            oddValue[j] = arr[i];
            j++;
        }
        else if (arr[i] % 2 != 0)
        {
            even++;
            evenValue[k] = arr[i];
            k++;
        }
    }

    cout << "Odd Value: ";

    for (int i = 0; i < j; i++)
    {
        cout << oddValue[i] << " ";
    }

    cout << "\nEven Value: ";

    for (int i = 0; i < k; i++)
    {
        cout << evenValue[i] << " ";
    }

    int merge[6];
    int m = 0;

    for (int n = 0; n < j; n++)
    {
        merge[m++] = oddValue[n];
    }

    for (int n = 0; n < k; n++)
    {
        merge[m++] = evenValue[n];
    }

    cout << "\nMerge Value: ";
    for (int n = 0; n < 6; n++)
    {
        cout << merge[n] << " ";
    }
}
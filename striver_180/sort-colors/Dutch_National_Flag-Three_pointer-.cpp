#include <bits/stdc++.h>
using namespace std;

void SortColour(int arr[], int size)
{
    int low = 0;
    int mid = 0;
    int high = size - 1;

    while (mid <= high)
    {
        if (arr[mid] == 0)
        {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        }

        else if (arr[mid] == 1)
        {
            mid++;
        }

        else if (arr[mid] == 2)
        {
            swap(arr[mid], arr[high]);
            high--;
        }
    }
}
// time complecity--> O(n)
// space complexcity ---> O(1)

int main()
{
    int arr[5] = {1, 2, 0, 0, 1};

    SortColour(arr, 5);

    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
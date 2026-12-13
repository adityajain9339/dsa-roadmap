#include <stdio.h>

void SortColour(int arr[], int size)
{
    int low = 0;
    int mid = 0;
    int high = size - 1;

    while (mid <= high)
    {
        if (arr[mid] == 0)
        {
            int temp = arr[low];
            arr[low] = arr[mid];
            arr[mid] = temp;

            low++;
            mid++;
        }

        else if (arr[mid] == 1)
        {
            mid++;
        }

        else if (arr[mid] == 2)
        {
            int temp = arr[mid];
            arr[mid] = arr[high];
            arr[high] = temp;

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
        printf("%d ", arr[i]);
    }

    return 0;
}
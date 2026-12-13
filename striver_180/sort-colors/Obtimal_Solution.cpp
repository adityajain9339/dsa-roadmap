#include <bits/stdc++.h>
using namespace std;
void SortColour(int arr[], int Size_of_Array)
{
    int count_Zero = 0;
    int count_one = 0;
    int count_two = 0;

    for (int i = 0; i < Size_of_Array; i++)
    {
        if (arr[i] == 0)
        {
            count_Zero++;
        }
        else if (1 == arr[i])
        {
            count_one++;
        }
        else if (2 == arr[i])
        {
            count_two++;
        }
    }

    int index = 0;

    while (count_Zero--)
    {
        arr[index++] = 0;
    }

    while (count_one--)
    {
        arr[index++] = 1;
    }

    while (count_two--)
    {
        arr[index++] = 2;
    }
}

int main()
{
    int arr[5] = {1, 2, 0, 0, 1};
    SortColour(arr, 5);
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
// time complexity---->O(2n);----> one n is from the count the Zero one and two ---> and another n is comming from Actully update the origimal array that's whay it take the O(2n)
// space complexity----> O(1);
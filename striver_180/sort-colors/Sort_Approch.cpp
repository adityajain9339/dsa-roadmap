#include<bits/stdc++.h>
using namespace std;
void SortColour(int arr[], int Size_of_Array)
{
    sort(arr, arr + Size_of_Array);
}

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
//this will take the nlogn as a time complexity
// time complexity---> o(nlog n);--->if the Sort algo is using the Merge Sort 
//space complexity---> O(n);---> if the Sort algo is using the Merge Sort ..



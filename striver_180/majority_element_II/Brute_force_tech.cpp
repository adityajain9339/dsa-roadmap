// here the number is greater than N/3 times
#include <bits/stdc++.h>
using namespace std;


void MajorityElement(int arr[], int n, vector<int> &ls)
{
    ls.clear(); // Make sure the vector is empty

    for (int i = 0; i < n; i++)
    {
        // Skip if already added
        if (find(ls.begin(), ls.end(), arr[i]) != ls.end())
        {
            continue;
        }

        // Count frequency of arr[i]
        int count = 0;
        for (int j = 0; j < n; j++)
        {
            if (arr[j] == arr[i])
            {
                count++;
            }
        }

        // If frequency > n/3, add it
        if (count > n / 3)
        {
            ls.push_back(arr[i]);
        }

        // Maximum 2 elements possible
        if (ls.size() == 2)
        {
            break;
        }
    }
}

void ArrayPrint(const vector<int> &arr)
{
    for (int x : arr)
    {
        cout << x << " ";
    }
    cout << endl;
}

int main()
{
    int arr[] = {2, 3, 4, 1, 1, 1, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    vector<int> ls; // To store majority elements

    cout << "Original Array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    MajorityElement(arr, n, ls);

    cout << "Majority Elements (> n/3): ";
    if (ls.empty())
    {
        cout << "None" << endl;
    }
    else
    {
        ArrayPrint(ls);
    }

    return 0;
}
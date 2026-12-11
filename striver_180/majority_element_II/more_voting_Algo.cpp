#include <bits/stdc++.h>
using namespace std;

void MajorityElement(int arr[], int n, vector<int>& result) {
    int candidate1 = 0, candidate2 = 0;
    int count1 = 0, count2 = 0;

    // First pass: Find potential candidates
    for (int i = 0; i < n; i++) {
        if (arr[i] == candidate1) {
            count1++;
        } else if (arr[i] == candidate2) {
            count2++;
        } else if (count1 == 0) {
            candidate1 = arr[i];
            count1 = 1;
        } else if (count2 == 0) {
            candidate2 = arr[i];
            count2 = 1;
        } else {
            count1--;
            count2--;
        }
    }

    // Second pass: Verify the counts
    count1 = 0;
    count2 = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == candidate1) count1++;
        else if (arr[i] == candidate2) count2++;
    }

    result.clear();
    if (count1 > n / 3) {
        result.push_back(candidate1);
    }
    if (count2 > n / 3 && candidate2 != candidate1) {
        result.push_back(candidate2);
    }
}

void ArrayPrint(const vector<int>& arr) {
    for (int x : arr) {
        cout << x << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {2, 3, 4, 1, 1, 1, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    vector<int> result;

    cout << "Original Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    MajorityElement(arr, n, result);

    cout << "Majority Elements (> n/3): ";
    if (result.empty()) {
        cout << "None" << endl;
    } else {
        ArrayPrint(result);
    }

    return 0;
}
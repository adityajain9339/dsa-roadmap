#include <stdio.h>

void MajorityElement(int arr[], int n, int result[], int *resultSize) {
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

    *resultSize = 0;
    if (count1 > n / 3) {
        result[(*resultSize)++] = candidate1;
    }
    if (count2 > n / 3 && candidate2 != candidate1) {
        result[(*resultSize)++] = candidate2;
    }
}

void ArrayPrint(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {2, 3, 4, 1, 1, 1, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int result[2];
    int resultSize = 0;

    printf("Original Array: ");
    ArrayPrint(arr, n);

    MajorityElement(arr, n, result, &resultSize);

    printf("Majority Elements (> n/3): ");
    if (resultSize == 0) {
        printf("None\n");
    } else {
        ArrayPrint(result, resultSize);
    }

    return 0;
}
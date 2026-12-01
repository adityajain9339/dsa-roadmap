
#include <stdio.h>
#include <stdlib.h>

// Merge two sorted halves
void merge(int arr[], int low, int mid, int high) {

    int *temp = (int*)malloc((high - low + 1) * sizeof(int));

    if (temp == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    int left = low;
    int right = mid + 1;
    int k = 0;

    // Compare elements from both halves
    while (left <= mid && right <= high) {

        if (arr[left] <= arr[right]) {
            temp[k] = arr[left];
            left++;
        }
        else {
            temp[k] = arr[right];
            right++;
        }

        k++;
    }

    // Copy remaining elements from left half
    while (left <= mid) {
        temp[k] = arr[left];
        left++;
        k++;
    }

    // Copy remaining elements from right half
    while (right <= high) {
        temp[k] = arr[right];
        right++;
        k++;
    }

    // Copy sorted elements back into original array
    for (int i = low; i <= high; i++) {
        arr[i] = temp[i - low];
    }

    free(temp);
}

// Merge Sort function
void MergeSort(int arr[], int low, int high) {

    if (low >= high) {
        return;
    }

    int mid = low + (high - low) / 2;

    // Sort left half
    MergeSort(arr, low, mid);

    // Sort right half
    MergeSort(arr, mid + 1, high);

    // Merge both sorted halves
    merge(arr, low, mid, high);
}

int main() {

    int arr[] = {5, 2, 8, 1, 3, 7, 6, 4};

    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Before sorting: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    MergeSort(arr, 0, n - 1);

    printf("\nAfter sorting: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}

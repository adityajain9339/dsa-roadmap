
#include<stdio.h>
using namespace std;
void InsertionSort(int arr[], int n){
    for(int i =0; i<= n-1, i++){
        int j =i;
        while (j>0 && arr[j-1]>arr[j])
        {
            int temp = arr[j-1];
            arr[j-1]= arr[j];
            arr[j]= temp;
            j--;
        }
        
    }
}
int main() {
    int arr[]={12,3,54,6,0};
     int size = sizeof(arr) / sizeof(arr[0]);
    printf("the sorted array: ");
    InsertionSort(arr, size);
    for(int i =0 ; i<size; i++){
        printf(" %d ", arr[i]);
    }
    return 0;
}
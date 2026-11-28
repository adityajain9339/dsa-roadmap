#include <bits/stdc++.h>

void BubbleSort(int arr[], int size) {
    for (int i = size - 1; i >= 0; i--) {
        int flage=0;
        for (int j = 0; j < i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                flage=1;
            }
        }
        if(flage==0){
            break;
        }
    }
}
void Bubble_Sort(int arr[], int size){
    for(int i =0; i<size-1;i++){
        int flage =0;
        for(int j =0;j<size-1-i   /* or (j<size-1)*/ ; j++){
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                flage=1;
            }
        }
        if(flage==0){
            break;
            
        }
    }
}

int main() {
    int arr[5] = {1,89,2,0,-5};

    Bubble_Sort(arr, 5);

    for (int i = 0; i < 5; i++) {
        std::cout << arr[i] << ' ';
    }

    return 0;
}

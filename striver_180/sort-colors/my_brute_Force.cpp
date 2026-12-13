#include <stdio.h>
#include <stdlib.h>
#include <bits/stdc++.h>

using namespace std;
int count(int arr[], int n, int tar){
    int count=0;
    for(int i =0;i<n;i++){
        if(tar==arr[i]){
            count++;
        }
    }
    return count;
}
void Sort_Colors(int arr[], int Size_of_array)
{
    
    // int arr1[Size_of_array];
    int count0 =  count(arr,Size_of_array,0);
    int count1 =  count(arr,Size_of_array,1);
    int count2 =  count(arr,Size_of_array,2);
    int index=0;
    for(int i =0;i<count0;i++){
        arr[index]=0;
        index++;
    }
    for(int i =0;i<count1;i++){
        arr[index]=1;
        index++;
    }    for(int i =0;i<count2;i++){
        arr[index]=2;
        index++;
    }
}
int main()
{
    int arr[5] = {1, 2, 0, 0, 1};
    Sort_Colors(arr, 5);
    for(int i =0;i<5;i++){
        printf("%d ", arr[i]);
    }
}
// time complexity---->O(n^3);
// space complexity----> O(1);
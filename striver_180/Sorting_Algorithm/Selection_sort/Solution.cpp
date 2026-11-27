#include<stdalign.h>
#include<stdlib.h>
#include<bits/stdc++.h>
auto SelectionSort(int arr[], int size){
    for(int i =0 ;i<=size-2;i++){
        auto min_index=i;
        for(int j =i; j<=size-1;j++){
            if(arr[j]<arr[min_index]){
                min_index=j;
            }
        }
        int temp=arr[i];
        arr[i]= arr[min_index];
        arr[min_index]= temp;
    }
}
auto PrintingArray(int arr[], int n){
    for(int i=0;i<n;i++){
        printf("%d  \n",arr[i]);
    }
}
int main(){
    int size;
    printf("Enter the size of the array : ");
    scanf("%d", &size);
    int arr[size]={0};
    for(int i =0 ; i<size ;i++){
        printf("enter the number in the array: ");
        scanf("%d", &arr[i]);
    }
    printf("the printing array :- \n");
    PrintingArray(arr, size);
    SelectionSort(arr,size);
    printf("the printing the array after sorting :-\n");
    PrintingArray(arr, size);

}
// int arr[5]={12,45,-6,9,0};
// {-6|,45,12,9,0}-->step 1
// {-6,0|,12,9,45}--->step 2
// {-6,0,9,|12,45}--->step 3-->
// {-6,0,9,12,|45}--->step 4

// if the size of the array is n then we have to go with the (n -1) step or passes 
// Obsevation -->
// swamp b/w -->(0-n-1)-->range me min_index 
// swamp b/w -->(1-n-1)-->range me min_index 

// for(int i =0; i<=n-2;i++)//loop min_index is range me melaga !!.. aur kis ke sat swap kar na he wo mela ga !!
// {
//     int min_index=i;
//     for(int j =i;j<=n-1;j++){  // is loop min_idex find hoga !!
//         if(arr[j]<arr[min_index]){
//             min_index= j ;
//         }
//     }
//     swap(arr[i], arr[min_index]);
// }
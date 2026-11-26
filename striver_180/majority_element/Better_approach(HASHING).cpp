#include<stdlib.h>
#include<bits/stdc++.h>
using namespace std;
int MajorityElement( vector <int> v){
    map<int , int > mpp;
    for(int i =0; i<v.size();i++){
        mpp[v[i]]++;
    }
    for(auto it: mpp){
        if(it.second>(v.size()/2)){
            return it.first;
        }
    }
    return -1;
}
int main(){
    vector<int> arr = {1,2,23,2,2,2,2,2};
    printf("the majority elemnt is %d", MajorityElement(arr));
}
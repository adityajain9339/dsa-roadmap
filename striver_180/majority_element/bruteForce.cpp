#include<stdlib.h>
#include<bits/stdc++.h>
using namespace std;
int MajorityElement( vector <int> v){
    for(int i =0; i<v.size();i++){
        auto count =0 ;
        for(int j =0; j<v.size();j++){
            if(v[i]==v[j]){
                count++;
            }
        }
        if(count>(v.size()/2)){
        return v[i];
        }
    }
    return -1;
}

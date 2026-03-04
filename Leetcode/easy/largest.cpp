#include<bits/stdc++.h>

using namespace std;


int largestval(vector<int>& arr){
    // brute force using sorting;

    sort(arr.begin(), arr.end());
    return arr[arr.size() -1];




    // int large = arr[0];

    // optimal
    // for(int i =0; i < arr.size(); i++){
    //     if(arr[i] > large){
    //         large = arr[i];
    //     }
    // }
    // return large;
}

int main(){
    vector<int> arr = {7,9,8,5,4};
    vector<int> arr2 = {2,4,10,5,1};

    
    cout<<"Find large value " << largestval(arr)<<endl;
    cout<<"Find large value " << largestval(arr2)<<endl;
    return 0;
}
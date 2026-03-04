#include<bits/stdc++.h>

using namespace std;

int SortedArray(vector<int>& arr){


// brute for T(c) = 0(nlongn)

    // set<int>st;

    // insert it
    // for(int num : arr){
    //     st.insert(num);
    // }

    // // checking

    // int index=0;
    // for(int num : st){
    //     arr[index++] = num;
    // }

    // return index;

    if(arr.empty()){
        return 0;
    }


    int j=0;

    for(int i=0; i < arr.size(); i++){
        if(arr[i] != arr[j]){
            j++;

            arr[j] = arr[i];
            
        }

    }
    return j;

}

int main(){
    vector<int> arr ={2,3,4,4,5,6};

    cout<< " Find in the sorted array duplicate\n "<<SortedArray(arr)<<endl;
    
    return 0;
}
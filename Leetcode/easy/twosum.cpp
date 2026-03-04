#include<bits/stdc++.h>

using namespace std;

 bool sum(vector<int> arr, int target){

    // unordered_map<int, int> mpp;
    for(int i=0; i < arr.size(); i++){
        for(int j = 1; j < arr.size()-1; j++){
            if(arr[i] + arr[j] == target){
                return true;
            }
        }
    }
    return false;

}

int main(){
    vector<int> arr = {2,5,4,7,9};
    int target = 9;

    cout<< "Find two sum array   "<<sum(arr,target)<<endl;
    return 0;
}
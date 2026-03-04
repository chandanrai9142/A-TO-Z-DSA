#include<bits/stdc++.h>

using namespace std;

int sum(vector<int>& arr, int target){

    int n = arr.size();

    for(int i =0; i < n; i++){
        for(int j =1; j < n; j++){
            if(arr[i] + arr[j] == target){
                target =arr[i];
            }
        }
    }
    return target;

}

int main(){
    vector<int> arr={2,3,4,5,6,7,9};
    int target = 9; 

    cout <<" Find target "<< sum(arr, target)<<endl;
}
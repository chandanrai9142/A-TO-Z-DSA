#include<bits/stdc++.h>

using namespace std;

int FindOnes(vector<int> &nums){
    int n = nums.size();

    int maxi = 0;
    int count  =0;

    for(int i = 0; i < n; i++){
        if(nums[i] == 1){
            count++;
            maxi = max(maxi , count);
        }else{
            count  = 0;
        }
    }
    return maxi;


}

int main(){
    vector<int> nums = {1,1,0,1,1,1};

    cout<< " Finf the element of ones :- " << FindOnes(nums);
    return 0;
}
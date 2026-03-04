#include<bits/stdc++.h>

using namespace std;

int missingElement(vector<int> &nums){

    int n = nums.size();

    for(int i = 1; i < n; i++){
        bool found = false;
        for(int j = 0; j < n; j++){
            if(nums[j] == i){
                found = true;
                break;
            }

        }
        if(!found){
            return i;
        }
    }
    return -1;
}
int main(){
     vector<int> nums = {8, 2, 4, 5, 3, 7, 1}; 

     cout<< " Find the missing elment _" << missingElement(nums);
     return 0;
}
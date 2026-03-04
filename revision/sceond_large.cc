#include<bits/stdc++.h>

using namespace std;

int SecondLarge(vector<int> & nums){
    int n =nums.size();

    // sort(nums.begin() , nums.end());

    int secondL = -1;
   int Large = nums[0];

   for(int i = 0; i < n; i++){
    if(nums[i] > Large){
        secondL = Large;
        Large =nums[i];
    }
    else if(nums[i] < Large && nums[i] > secondL){
        secondL = nums[i];
    }
   }
   return secondL;
}

int main(){
    vector<int> nums = {2,8,9,3,5};
    vector<int> nums1 = {1,80,90,30,50};

    cout<< "Find the second large :- " <<SecondLarge(nums) << endl;
    cout<< "Find the second large " <<SecondLarge(nums1) << endl;

    return 0;
}
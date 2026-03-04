#include<bits/stdc++.h>

using namespace std;

int searchinbinary(vector<int> &nums, int target){

    int n = nums.size() -1;

    int low= 0;
    int high = n-1;

    while(low  <= high){
        int mid = (low + high) / 2;

        if(nums[mid] == target){
            return mid;
        }else if(nums[mid] < target){
            low  = mid + 1;
        }else{
            high = mid -1;
        }
    }
    return -1;


}

int main(){
    vector<int> nums ={-1,0,3,5,9,12};
    int target = 9;

    cout<< "Found the element of binary  :- " << searchinbinary(nums, target);

    return 0;
}
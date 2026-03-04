#include <bits/stdc++.h>
using namespace std;

int removeDuplicates(vector<int>& nums) {

    int n = nums.size();

    for(int i = 2; i < n - 1; i++) {

            if(nums[i] == nums[i - 2]) {
                // shift left
                for(int k = i; k < n - 1; k++) {
                    nums[k] = nums[k + 1];
                }
                n--;     // reduce size
                i--;     // check same index again
        }
    }

    return n;
}

int main() {

    vector<int> nums = {1,1,1,2,2,2,3,3,3,4, 4,5,5,5,6,6,7,8};

    int newSize = removeDuplicates(nums);

    cout << "no duplicate elements: ";
    for(int i = 0; i < newSize; i++) {
        cout << nums[i] << " ";
    }

    return 0;
}
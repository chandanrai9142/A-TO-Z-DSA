#include <bits/stdc++.h>
using namespace std;

int missing(vector<int> nums)
{
    // brute force
    int n = nums.size();

    // for (int i = 1; i <= n + 1; i++) {  
    //     bool found = false;

    //     for (int j = 0; j < n; j++) {
    //         if (nums[j] == i) {
    //             found = true;
    //             break;
    //         }
    //     }

    //     if (!found) {
    //         return i;
    //     }
    // }
    // return -1;

    int xor1=0;
    int xor2 =0;
    for(int i=0; i < n-1; i++){
        xor2^= xor2^nums[i];
        xor1 ^= xor1 ^ (i +1);
    }
    xor1 ^=xor1 ^ n;

    return xor1^xor2;

}

int main() {
    vector<int> nums = {1,2,3,5,6,7};

    cout << "Find the element: " << missing(nums) << endl;
}

#include <bits/stdc++.h>

using namespace std;

int LargestElement(vector<int> &nums)
{
    int n = nums.size();

    // sort(nums.begin(), nums.end());

    int large = 0;

    for (int i = 0; i < n; i++)
    {
        if (nums[i] > large)
        {
            large = nums[i];
        }
    }

return large;
}

int main()
{
    vector<int> nums = {5, 9, 8};
    vector<int> nums1 = {5, 9, 7,11,54,22,88};

    cout << "Find large " << LargestElement(nums) << endl;
    cout << "Find large " << LargestElement(nums1) << endl;

    return 0;
}
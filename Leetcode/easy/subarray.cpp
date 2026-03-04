#include <bits/stdc++.h>

using namespace std;

int subarray(vector<int> arr)
{
    long long maxi =LLONG_MIN;
    long sum=0;

    for(int i =0; i < arr.size(); i++){
        sum += arr[i];

        if(sum > maxi){
            maxi = sum;
        }
        if(sum < 0){
            sum =0;
        }
    }

    // int maxi = INT_MIN;
    // int n = arr.size();
    // for (int i = 0; i < n; i++)
    // {
    //     int sum = 0;
    //     for (int j = i; j < n; j++)
    //     {
    //         sum += arr[j];

    //         maxi = max(sum, maxi);
    //     }
    // }

    return maxi;
}

int main()
{
    vector<int> arr = {-2, 1, -3, 4, -1, -2, 5, -3};

    cout << "Find  maximum subarray \n" << subarray(arr) << endl;
    return 0;
}
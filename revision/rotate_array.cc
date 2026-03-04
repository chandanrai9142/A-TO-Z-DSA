#include<bits/stdc++.h>
using namespace std;

void RotateArray(vector<int> &nums , int d){

    int n = nums.size();
    d = d % n;

    vector<int> temp(n);
 // sift code
    for(int i = 0; i < n; i++){
        temp[i] = nums[(i + d) % n];
    }

    for(int i = 0; i < n; i++){
        cout << temp[i] << " ";
    }
    cout << endl;
}

int main(){

    vector<int> nums = {1,2,3,4,5,6,7};
    int d = 2;

    cout << "Rotate array :- ";
    RotateArray(nums , d);

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

bool isSorted(vector<int>& arr) {
    for(int i = 0; i < arr.size() - 1; i++) {
        if(arr[i] > arr[i + 1]) {
            return false;
        }
    }
    return true;
}

int main() {
    vector<int> arr = {2,7,4,5,8,9};
    vector<int> arr2 = {1,2,3,4,5};

    cout << "Is array sorted\n" << isSorted(arr) << endl;
    cout << "Is array sorted\n" << isSorted(arr2) << endl;
    return 0;
}

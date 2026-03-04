#include <bits/stdc++.h>
using namespace std;

void mergesort(vector<int>& arr, int low, int high) {
    // base case logic
    if (low >= high) {
        return;
    }
// mid logic
    int mid = (low + high) / 2;

    // divide
    mergesort(arr, low, mid);
    mergesort(arr, mid + 1, high);

    // merge logic
    vector<int> temp;
    int left = low;
    int right = mid + 1;

    while (left <= mid && right <= high) {
        if (arr[left] <= arr[right])
            temp.push_back(arr[left++]);
        else
            temp.push_back(arr[right++]);
    }

    while (left <= mid)
        temp.push_back(arr[left++]);

    while (right <= high)
        temp.push_back(arr[right++]);

    for (int i = low; i <= high; i++)
        arr[i] = temp[i - low];
}

int main() {
    vector<int> arr = {3,1,2,4,1,5,2,6,4};

    mergesort(arr, 0, arr.size() - 1);

    for (int num : arr)
        cout << num << " ";
}

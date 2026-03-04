#include <bits/stdc++.h>
using namespace std;

void insertion(vector<int>& arr) {
    int n = arr.size();

    for(int i = 1; i < n; i++) {
        int curr = arr[i];
        int j = i - 1;

        while(j >= 0 && arr[j] > curr) {
            arr[j + 1] = arr[j]; 
            j--;
        }

        arr[j + 1] = curr;

        cout << "After pass " << i << ": ";
        for(int num : arr) {
            cout << num << " ";
        }
        cout << endl;
    }
}

int main() {
    vector<int> arr = {5, 10, 3, 4, 1, 8, 7, 6};

    cout << "Before sorting:\n";
    for(int num : arr) {
        cout << num << " ";
    }
    cout << endl << endl;

    insertion(arr);

    cout << "\nFinal sorted array:\n";
    for(int num : arr) {
        cout << num << " ";
    }
}

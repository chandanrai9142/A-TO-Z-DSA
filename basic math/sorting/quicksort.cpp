#include <bits/stdc++.h>
using namespace std;


// partition agar mera element low hai to left otherwaise right
int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[low];
    int i = low;
    int j = high;

    while (i < j) {

        while (arr[i] <= pivot && i < high) {
            i++;
        }

        while (arr[j] > pivot && j > low) {
            j--;
        }

        if (i < j) {
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[low], arr[j]);
    return j;
}

/// merge me d&c

void quicksort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pindex = partition(arr, low, high);
        quicksort(arr, low, pindex - 1);
        quicksort(arr, pindex + 1, high);
    }
}

int main() {
    vector<int> arr = {4,3,2,5,7,6,9,1};

    quicksort(arr, 0, arr.size() - 1);

    for (int x : arr) {
        cout << x << " ";
    }
    return 0;
}

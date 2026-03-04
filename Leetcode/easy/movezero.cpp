#include <bits/stdc++.h>
using namespace std;

void movezero(vector<int>& arr) {   
    // int n = arr.size();

    /// brute force
    // vector<int> temp;   // empty temp
// 
//     for(int i = 0; i < n; i++) {
//         if(arr[i] != 0) {
//             temp.push_back(arr[i]);
//         }
//     }

//     int idx = 0;

//     for(int x : temp) {
//         arr[idx++] = x;
//     }

//     while(idx < n) {
//         arr[idx++] = 0;
//     }
//
    int j =-1;
    // zero ko checko aur sath
    for(int i=0; i < arr.size(); i++){
        if(arr[i] == 0){
            j = i;
            break;
        }

    }
    if(j == -1){
        return;
    }
    for(int i=j +1; i < arr.size(); i++){
        if(arr[i] != 0){
            swap(arr[i], arr[j]);
            j++;
        }
    }

}

int main() {
    vector<int> arr = {2,3,0,4,0,9,0,0,8};

    movezero(arr);

    cout << "After moving zeros:\n";
    for(int x : arr) {
        cout << x << " ";
    }
}

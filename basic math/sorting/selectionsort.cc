#include<bits/stdc++.h>
using namespace std;

void selection(int arr[], int n){
    for(int i = 0; i < n-1; i++){
        int mini = i;

        for(int j = i+1; j < n; j++){
            if(arr[j] < arr[mini]){
                mini = j;
            }
        }

        //swap it
        int temp = arr[mini];
        arr[mini] = arr[i];
        arr[i] = temp;
    }

    // display this code

    cout << "After selection sort\n";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main(){
    int arr[] = {13, 52, 24, 20, 46, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
  // diplay this code
    cout << "Before sorting\n";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << "\n";


    //class call
    selection(arr, n);
    return 0;
}

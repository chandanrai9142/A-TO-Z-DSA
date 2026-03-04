#include<bits/stdc++.h>

using namespace std;

void bubble(vector<int>&  arr){
    int n = arr.size();
    for(int i = n-1; i >= 0; i --){
        for(int j = 0; j <= i - 1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }

        cout<<  "After bubble sort element"<< " \n";
        for(int num : arr){
            cout << num << " ";

        }
        cout << endl;
    }
}

int main(){
  
    vector<int> arr = {13,28,23,46,20,52,9};

    cout<< " Before bubble sorting" <<"\n";
    for(int num : arr){
        cout<< num << " ";

    }
    cout<< endl;

    bubble(arr);
    return 0;
    
}
#include<bits/stdc++.h>

using namespace std;

int kplace(vector<int>& arr , int k){

    int n = arr.size();
    
    k = k  % n;

    reverse(arr.begin() , arr.begin()+ k); // k array reverse
    reverse(arr.begin() + k, arr.end());// k + n array reserse
    reverse(arr.begin() , arr.end()); // all reverse all
}

int main(){
    vector<int> arr= {1,2,3,4,5,6,7,8,9};
    int k=3;

    kplace(arr, k);

    cout<<"Rotate arr from k- place\n";

    for(int x : arr){
        cout<< x << " " <<endl;
    }
    return 0;
}
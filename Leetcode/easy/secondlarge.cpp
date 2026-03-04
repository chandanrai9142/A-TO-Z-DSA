#include<bits/stdc++.h>

using namespace std;

int secondLarge(vector<int>& arr){
    // brute 
    // sort(arr.begin() ,  arr.end());
    // return arr[arr.size() -2];
     
    // optimal
    int largest = INT_MIN;
    int second= INT_MIN;

    for(int i =0; i < arr.size(); i++){
        if(arr[i] > largest){
            second = largest;
            largest =arr[i];
        }
        else if(arr[i] < largest && arr[i] >  second){
            second = arr[i];

        }
    }
        if(second == INT_MIN)
            return -1;
        
    
    return second;
}

int main(){
    vector<int> arr= {2,3,6,4,6,10,8};

    cout<<"Find second large" << "\n" <<  secondLarge(arr)<<endl;

    return 0; 

}
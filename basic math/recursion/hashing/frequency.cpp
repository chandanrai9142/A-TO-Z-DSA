#include<bits/stdc++.h>

using namespace std;

class frequency{
    public:

    void calculate(int arr[], int n){

        unordered_map<int,int>mpp;

        
        int maxfree=0, minfree=n;
        int maxelem=0, minelem=0;

        for(int i= 0 ; i < n; i++){   // traverse of n number
            mpp[arr[i]]++;

        }

        for(auto &it : mpp){
        int element = it.first;
        int count = it.second;

        if(count  > maxfree){
            maxfree  = count;
            maxelem = element;
        }

        if(count < minfree){
            minfree = count;
            minelem= element;
        }

        }

        cout << "Highest number of frequency = " << maxfree <<"\n";
        cout<< " Minimum element of frequency = "<< minfree << "\n";

    }
};

int main(){
    frequency  fq;
    int arr[] = {4,5,6,8,10,8,9};
    int n = sizeof(arr) / sizeof(arr[0]);
    fq.calculate(arr, n);
    return 0;

}
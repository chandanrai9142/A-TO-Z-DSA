#include<bits/stdc++.h>

using namespace std;

int longestseq(vector<int>& arr){

    int n = arr.size();
    if(n == 0){
        return 0;;
    }
    int count= 1;
     int mini =INT_MIN;
    int largest =1;
    
    sort(arr.begin() , arr.end());

    for(int i =0; i < n; i++){
        if(arr[i] -1 == mini){
            count = count +1;
            mini = arr[i];
        }
        else if(arr[i] != mini){
            count =1;
            mini= arr[i];
        }
        largest = max(largest , count);
    }
    return largest;

}

int main(){
    vector<int> ans ={100,4,200,1,3,2};

    cout<< "find largest \n" << longestseq(ans)<<endl;
    return 0;
}
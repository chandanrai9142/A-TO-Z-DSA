#include<bits/stdc++.h>
using namespace std;

void pattern2(){
    for(int i = 0; i <  4; i++){
        for(int j = 0; j < i+1 ;  j++){
            cout << " * ";
        }
        cout << endl;
    }
}

int main(){
    pattern2();
}
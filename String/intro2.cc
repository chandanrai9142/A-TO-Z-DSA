#include<iostream>

using namespace std;

void reverse(char name[] , int n){
    int s =0;
    int r =n-1;

    while(s < r){
        swap(name[s++] , name[r--]);
    }
    
}

// find Lenght of string
int Length(char name[]){
    int count =0;

    for(int i = 0; name[i] != '\0'; i++){
        count++;

    }
    return count;
}

int main(){
    char name[30];

    cout<< "Enter your name :- ";
    cin>> name;

    cout<<"Mera name is :- ";
    cout<<name<<endl;

    int len = Length(name);

    cout<< " Length of String :- "<< len<<endl;
    reverse(name ,len);
    cout<< " Reverse of String :- " <<name <<endl;

    return 0;
}
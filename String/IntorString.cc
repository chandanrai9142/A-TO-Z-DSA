#include<iostream>

using namespace std;

// find length of string

int LengthString(char name[]){
    int count =0;

    for(int i =0; name[i] != '\0'; i++){
        count++;
    }
    return count;
}

int main(){
    char name[20];


    cout<< "Enter your name ";
    cin>> name;

    cout<< "My name is ";
    cout<< name<<endl;

    cout << " Length of String "<<LengthString(name);
    return 0;
}
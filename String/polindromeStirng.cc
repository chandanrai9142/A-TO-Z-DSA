#include <iostream>
#include <cstring>
using namespace std;

// captial to lower change
char toLowercase(char ch){
    if(ch >= 'A' && ch <= 'Z'){
        return ch - 'A' + 'a';
    }
    return ch;
}


bool polindrome(char a[], int n){
    int s = 0;
    int r = n - 1;

    while(s < r){
        if(toLowercase(a[s]) != toLowercase(a[r])){
            return false;
        }
        s++;
        r--;
    }
    return true;
}

int main(){
    char name[30];

    cout << "Enter string :- ";
    cin >> name;

    int len = strlen(name);

    if(polindrome(name, len)){
        cout << "Palindrome ✅" << endl;
    } else {
        cout << "Not Palindrome ❌" << endl;
    }

    return 0;
}
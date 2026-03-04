#include<bits/stdc++.h>
using namespace std;

string removeOccur(string s , string part){

    while(s.length() != 0 && s.find(part) < s.length()){
        s.erase(s.find(part) , part.length());
    }

    return s;
}

int main(){
    string s;
    cout << "Enter string :- ";
    cin >> s;

    string part;
    cout << "Enter String part :- ";
    cin >> part;

    cout << "Remove all occurring string: " 
         << removeOccur(s , part) << endl;

    return 0; 
}
#include<iostream>


using namespace std;

int countdigit(int n){
    int count = 0;

    if (n == 0) return 1;
    if (n < 0) n = -n;

    while(n > 0){

        count = count + 1;
        n = n / 10;
    }

    return count;
}

int main (){
    int n = 7789;
    cout << " Number of digit " << n << endl;

    int digit = countdigit(n);
    cout<< " numbers " << digit << endl;
    return 0;
}
#include<bits/stdc++.h>

using namespace std;

class revernumber{
    public :

    int revnum =0;

    int reverse(int n){

        while(n > 0){

            int lastdigit = n % 10;

            revnum = (revnum * 10) + lastdigit;
            n = n / 10;
        }
        return revnum;
    }
};

int main(){
    int num = 56789;
    revernumber  on;
    cout << on.reverse(num) << endl;
    return 0;


}
    
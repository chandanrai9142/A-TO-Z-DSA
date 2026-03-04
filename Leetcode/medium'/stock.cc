#include<bits/stdc++.h>

using namespace std;

int maxprofit(vector<int>& price){
    int minprofit =price[0];
    int profit =0;

    for(int i =0; i < price.size(); i++){
        profit = max(profit, price[i] - minprofit);
        minprofit = min(minprofit , price[i]);

    }
    return profit;
}

int main(){
    vector<int> price ={7,1,5,3,6,4};
    vector<int> price2 ={7,6,4,3,1};


    cout << "Find the best sell of oprofit\n"<< maxprofit(price)<< endl;
    cout << "Find the best sell of oprofit\n"<< maxprofit(price2)<< endl;
    return 0;
}
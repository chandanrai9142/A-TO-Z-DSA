#include <bits/stdc++.h>

using namespace std;

void colormatch(vector<int> &arr)
{
    // int low=0;
    // int mid=0;
    // int high =arr.size() -1;

    // while(mid <= high){
    //     if(arr[mid] == 0){
    //         swap(arr[mid] , arr[low]);
    //         mid++;
    //         low++;
    //     }
    //     else if(arr[mid] == 1){
    //         mid++;
    //     }
    //     else{
    //         swap(arr[mid] , arr[high]);
    //         high--;
    //     }

    // }

    int count0 = 0;
    int count1 = 1;
    int count2 = 2;

    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == 0)
        {
            count0++;
        }
        else if (arr[i] == 1)
        {
            count0++;
        }
        else
        {
            count2--;
        }
    }

    int index = 0;

    while (count0--)
    {
        arr[index++] = 0;
    }
    while (count1--)
    {
        arr[index++] = 1;
    }
    while (count2--)
    {
        arr[index++] = 2;
    }
}

int main()
{
    vector<int> arr = {2, 0, 2, 2, 1, 0, 1, 0, 1};

    colormatch(arr);

    for (int x : arr)
    {
        cout << x << " ";
    }
    return 0;
}
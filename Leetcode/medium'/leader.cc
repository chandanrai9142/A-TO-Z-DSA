#include <bits/stdc++.h>
using namespace std;

vector<int> leader(vector<int> &arr)
{
    vector<int> ans;

    for (int i = 0; i < arr.size(); i++)
    {
        bool leader = true;
        for (int j = i + 1; j < arr.size(); j++)
        {
            if (arr[j] >= arr[i])
            {
                leader = false;
                break;
            }
        }
        if (leader)
        {
            ans.push_back(arr[i]);
        }
    }
    return ans;
}

int main()
{
    vector<int> arr = {16, 17, 4, 3, 5, 2};

    vector<int> r = leader(arr);

    for (int x : r)
    {
        cout << x << " ";
    }
    cout << endl;
}

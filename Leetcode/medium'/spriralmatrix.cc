#include <bits/stdc++.h>
using namespace std;

vector<int> spiralorder(vector<vector<int>> &mat)
{
    vector<int> ans;

    int left = 0;
    int right = mat[0].size() - 1;
    int top = 0;
    int bottom = mat.size() - 1;

    while (top <= bottom && left <= right)
    {
        // top row
        for (int i = left; i <= right; i++)
            ans.push_back(mat[top][i]);
        top++;

        // right column
        for (int i = top; i <= bottom; i++)
            ans.push_back(mat[i][right]);
        right--;

        // bottom row
        if (top <= bottom)
        {
            for (int i = right; i >= left; i--)
                ans.push_back(mat[bottom][i]);
            bottom--;
        }

        // left column
        if (left <= right)
        {
            for (int i = bottom; i >= top; i--)
                ans.push_back(mat[i][left]);
            left++;
        }
    }

    return ans;
}

int main()
{
    vector<vector<int>> mat = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };

    vector<int> result = spiralorder(mat);

    for(int x : result)
        cout << x << " ";
}

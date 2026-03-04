#include <bits/stdc++.h>

using namespace std;
void pattern6(int n)
{
    for (int i = 0; i < n; i++)
    {

        // space
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }

        // Star

        for (int j = 0; j < 2 * i + 1; j++)
        {
            cout << " * ";
        }
        // space
        for (int j = 0; j < n - i - 1; j++)
        {
            cout << " ";
        }

        cout << endl;
    }
}

void pattern7(int n)
{
    for (int i = 0; i < n; i++)
    {

        // space
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }

        // Star

        for (int j = 0; j < 2*n - (2 * i + 1); j++)
        {
            cout << " * ";
        }
        // space
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }

        cout << endl;
    }
}

int main()
{
    int n;
    cin >> n;

    pattern6(n);
    pattern7(n);
}
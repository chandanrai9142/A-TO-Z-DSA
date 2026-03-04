#include <bits/stdc++.h>

using namespace std;

bool polindrome(int n)
{
    int revnum = 0;
    int dub = n;
    while (n > 0)
    {
        int digit = n % 10;
        revnum = (revnum * 10) + digit;
        n = n / 10;
    }

    if (dub == revnum)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int number = 4554;
    if (polindrome(number))
    {
        cout << number << " it is polindrome number" << endl;
    }
    else
    {
        cout << number << "it is not polindrome number" << endl;
    }
}

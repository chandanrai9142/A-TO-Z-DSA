#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    cin >> s;

    int hash[26] = {0};

    for (int i = 0; i < s.size(); i++)
    {
        char ch = s[i];
        if (ch >= 'a' && ch <= 'z')
            hash[ch - 'a']++;
        else if (ch >= 'A' && ch <= 'Z')
            hash[ch - 'A']++;
    }

    // counts computed 

    int q;
    cin >> q;

    while (q--)
    {
        char c;

        cin >> c;
        if (c >= 'a' && c <= 'z')
            cout << hash[c - 'a'] << endl;
        else if (c >= 'A' && c <= 'Z')
            cout << hash[c - 'A'] << endl;
        else
            cout << 0 << endl;
    }
    return 0;
}
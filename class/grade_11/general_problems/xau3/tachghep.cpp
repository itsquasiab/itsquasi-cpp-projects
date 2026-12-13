// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "tachghep"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

int32_t main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    string s;
    cin >> s;
    vector<char> text, num;
    int zeroes = 0;
    for (int i = 0; i < s.size(); ++i){
        if (isalpha(s[i])){
            text.push_back(tolower(s[i]));
        }
        else if (isdigit(s[i])){
            if (s[i] == '0') zeroes++;
            else num.push_back(s[i]);
        }
    }
    if (text.empty()) cout << "KHONG CO\n";
    else {
        sort (text.begin(), text.end());
        for (char c : text) cout << c;
        cout << "\n";
    }
    if (num.empty() && !zeroes) cout << "-1\n-1";
    else if (num.empty()) cout << "0\n0";
    else {
        sort (num.begin(), num.end());
        for (int i = num.size() - 1; i >= 0; --i) cout << num[i];
        for (int i = 0; i < zeroes; ++i) cout << 0;
        cout << "\n" << num[0];
        for (int i = 0; i < zeroes; ++i) cout << 0;
        for (int i = 1; i < num.size(); ++i) cout << num[i];
    }
    return 0;
}
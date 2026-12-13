// Minding my own business. :)
// MADE BY ITSQUASI
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define task "bangchay"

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
    int m;
    cin >> m;
    string s;
    cin.ignore();
    getline(cin, s);
    ll shift_text = m % s.size();
    ll shift_letter = m % 26;
    ll shift_number = m % 10;
    if (shift_text && s.size()){
        s.append(s.begin(), s.begin() + shift_text);
        s.erase(s.begin(), s.begin() + shift_text);
    }
    for (int i = 0; i < s.size(); ++i){
        if (isalpha(s[i])){
            char c = (s[i] - (isupper(s[i]) ? 'A' : 'a') + shift_letter) % 26 + (isupper(s[i]) ? 'A' : 'a');
            s[i] = c;
        }
        else if (isdigit(s[i])){
            char c = (s[i] - '0' + shift_number) % 10 + '0';
            s[i] = c;
        }
    }
    cout << s;
    return 0;
}
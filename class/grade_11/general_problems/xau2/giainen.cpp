// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "giainen"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    int k;
    string s;
    cin >> k >> s;
    string res;
    ll num = 0;
    for (int i = 0; i < s.size(); ++i){
        if (isdigit(s[i])){
            num = num * 10 + (s[i] - '0');
        }
        else {
            if (num == 0) num = 1;
            for (int j = 1; j <= num; ++j){
                res += s[i];
            }
            num = 0;
        }
    }
    cout << (res.size() > k ? "OVERFLOW" : res);
    return 0;
}
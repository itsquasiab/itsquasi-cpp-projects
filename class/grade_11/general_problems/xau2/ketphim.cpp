// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "ketphim"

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
    string s;
    getline(cin, s);
    int cnt = 1;
    for (int i = 1; i < s.size(); ++i){
        if (s[i] == s[i - 1]){
            cnt++;
        }
        else cnt = 1;
        if (cnt == 3){
            cnt--;
            s.erase(i, 1);
            i--;
        }
    }
    cout << s;
    return 0;
}
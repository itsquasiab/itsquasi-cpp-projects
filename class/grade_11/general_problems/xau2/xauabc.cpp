// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <algorithm> 
#define ll long long
#define task "xauabc"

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
    cin >> s;
    s = " " + s;
    int pa = 0, pb = 0, pc = 0, res = 0;
    for (int r = 1; r < s.size(); ++r){
        if (s[r] == 'a') pa = r;
        if (s[r] == 'b') pb = r;
        if (s[r] == 'c') pc = r;
        int lmx = min({pa, pb, pc});
        res += lmx;
    }
    cout << res;
    return 0;
}
// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "nenxau"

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
    string a;
    cin >> a;
    a += ' ';
    int t = 1;
    string res;
    for (int i = 1; i < a.size(); ++i){
        if (a[i] != a[i - 1]){
            if (t == 1) res += a[i - 1];
            else res += to_string(t) + a[i - 1];
            t = 0;
        }
        t++;
    }
    cout << res;
    return 0;
}
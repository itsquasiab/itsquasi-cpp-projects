// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "ghepdx"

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
    string a, b;
    cin >> a >> b;
    int n = a.size();
    a = " " + a;
    b = " " + b;
    int i = 1, j = n;
    while (i < j){
        if (a[i] != b[j]){
            cout << "NO";
            return 0;
        }
        i++;
        j--;
    }
    cout << "YES";
    return 0;
}
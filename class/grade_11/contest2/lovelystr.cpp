// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <stack>
#define ll long long
#define task "lovelystr"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

stack<ll> counter;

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
    char current_char = a[0];
    int t = 1;
    for (int i = 1; i < a.size(); ++i){
        if (current_char != a[i]){
            counter.push(t);
            t = 1;
            current_char = a[i];
        }
        else t++;
    }
    cout << a;
    return 0;
}
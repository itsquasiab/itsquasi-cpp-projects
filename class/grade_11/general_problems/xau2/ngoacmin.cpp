// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "ngoacmin"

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
    if (s.size() & 1){
        cout << -1;
        return 0;
    }
    int op = 0, res = 0;
    for (int i = 0; i < s.size(); ++i){
        if (s[i] == '(') op++;
        else {
            if (op == 0){
                s[i] = '(';
                op++;
                res++;
            }
            else {
                op--;
            }
        }
    }
    cout << res + op / 2;
    return 0;
}
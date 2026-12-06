// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "lingvo18"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

string name[10];

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    for (int i = 0; i < 10; ++i){
        cin >> name[i];
    }
    int n;
    cin >> n;
    while (n--){
        string a;
        cin >> a;
        string res = "";
        for (char c : a){
            int dg = c - '0';
            res = max(res, name[dg]);
        }
        cout << res << "\n";
    }
    return 0;
}
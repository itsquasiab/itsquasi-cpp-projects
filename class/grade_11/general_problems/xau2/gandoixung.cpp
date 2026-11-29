// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "gandoixung"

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
    int n;
    cin >> n;
    while (n--){
        string a;
        cin >> a;
        int n = a.size();
        a = " " + a;
        int j = n;
        int cnt = 0;
        for (int i = 1; i < j; ++i){
            if (a[i] == a[j]){
                cnt += 2;
                j--;
            }
        }
        if (n - cnt <= 2) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
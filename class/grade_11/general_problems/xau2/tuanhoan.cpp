// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "tuanhoan"

using namespace std;

const ll arr = 1e4 + 6, mod = 1e9 + 7, base = 31;

ll hs[arr], md[arr];

void hashing(string s, int n){
    md[0] = 1;
    for (int i = 1; i <= n; ++i){
        hs[i] = (hs[i - 1] * base + (s[i] - 'a' + 1)) % mod;
        md[i] = (md[i - 1] * base) % mod;
    }
}

ll get_hash(int i, int j){
    return (hs[j] - hs[i - 1] * md[j - i + 1] + mod * mod) % mod;
}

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
    int n = s.size();
    s = " " + s;
    hashing(s, n);
    for (int i = 1; i <= n; ++i){
        if (n % i == 0){
            ll sample = get_hash(1, i);
            //cout << i << ": ";
            bool check = 1;
            for (int j = i + 1; j <= n; j += i){
                //ababababcout << j << " " << j + i - 1 << " | ";
                ll get = get_hash(j, j + i - 1);
                //cout << sample << " " << get << " || ";
                if (sample != get){
                    check = 0;
                    break;
                }
            }
            //cout << "\n";
            if (check){
                cout << i;
                return 0;
            }
        }
    }
    return 0;
}
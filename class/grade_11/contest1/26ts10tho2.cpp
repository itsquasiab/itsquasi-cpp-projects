// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
#define task "26ts10tho2"

using namespace std;

const ll arr = 1e7 + 6, mod = 1e9 + 7;

bool chk[arr];
vector<ll> prime;
vector<ll> pr2;

void sieve(){
    chk[0] = chk[1] = 1;
    for (int i = 2; i * i <= 1e7; ++i){
        if (!chk[i]){
            for (int j = i * i; j < 1e7; j += i) chk[j] = 1;
        }
    }
    for (int i = 2; i < 1e7; ++i){
        if (!chk[i]) prime.push_back(i);
    }
    int j = 1;
    for (int i = 2; i < prime.size() - 1; ++i){
        for (int j = 1; j < i; ++j){
            ll checker = (prime[j] + prime[i + 1]) / 2;
            if (!chk[checker]) pr2.push_back(checker);
            j++;
        }
    }
}

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    sieve();
    //for (int i = 0; i < 10; ++i) cout << pr2[i] << "\n";
    int t;
    cin >> t;
    sort (pr2.begin(), pr2.end());
    pr2.erase(unique(pr2.begin(), pr2.end()), pr2.end());
    while (t--){
        ll a, b;
        cin >> a >> b;
        cout << upper_bound(pr2.begin(), pr2.end(), b) - lower_bound(pr2.begin(), pr2.end(), a) << "\n";
    }
    return 0;
}
// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "caesar"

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
    int k;
    string s;
    cin >> k;
    cin.ignore();
    getline(cin, s);
    for (int i = 0; i < s.size(); ++i){
        if (isupper(s[i]) || islower(s[i])){
            bool up = isupper(s[i]);
            int remaining = s[i] - (up ? 'A' : 'a'), replace = 0;
            if (remaining < k){
                replace = 26 - k + remaining;
            }
            else {
                replace = remaining - k;
            }
            s[i] = (up ? 'A' : 'a') + replace;
        }
    }
    cout << s;
    return 0;
}
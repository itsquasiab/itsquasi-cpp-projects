// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#define ll long long
#define task "matkhau"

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
    getline(cin, s);
    if (s.size() < 8){
        cout << "WEAK\n";
        return 0;
    }
    bool lo = 0, up = 0, nm = 0, sp = 0;
    for (int i = 0; i < s.size(); ++i){
        if (s[i] == ' '){
            cout << "WEAK\n";
            return 0;
        }
        if (islower(s[i])) lo = 1;
        else if (isupper(s[i])) up = 1;
        else if (isdigit(s[i])) nm = 1;
        else sp = 1;
    }
    for (int i = 2; i < s.size(); ++i){
        if (s[i] == s[i - 1] && s[i - 1] == s[i - 2]){
            cout << "WEAK\n";
            return 0;
        }
    }
    if (lo && up && nm && sp) cout << "STRONG";
    else cout << "WEAK";
    return 0;
}
// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <unordered_map>
#include <vector>
#define ll long long
#define task "pangram"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

unordered_map<char, bool> pan;
vector<char> mschar;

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
    for (auto c : s){
        c = tolower(c);
        pan[c] = 1;
    }
    bool f = 1;
    for (char c = 'a'; c <= 'z'; ++c){
        if (!pan.count(c)){
            f = 0;
            mschar.push_back(c);
        }
    }
    if (f) cout << "YES\n";
    else {
        cout << "NO\n";
        for (auto c : mschar) cout << c;
    }
    return 0;
}
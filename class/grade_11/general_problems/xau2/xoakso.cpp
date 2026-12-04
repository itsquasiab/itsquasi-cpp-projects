// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <queue>
#define ll long long
#define task "xoakso"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

deque<int> mx;

int main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    if (fopen(task ".inp", "r"))
    {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }
    string s;
    int k;
    cin >> s >> k;
    int n = s.size();
    s = " " + s;
    for (int i = 1; i <= n; ++i){
        while (mx.size() && s[mx.back()] < s[i] && k) mx.pop_back(), k--;
        mx.push_back(i);
    }
    while (mx.size()){
        cout << s[mx.front()];
        mx.pop_front();
    }
    return 0;
}
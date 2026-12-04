// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <unordered_map>
#include <stack>
#define ll long long
#define task "tudienmin"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

unordered_map<char, bool> inst;
stack<char> st;
unordered_map<char, int> lpos;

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
    for (int i = 0; i < s.size(); ++i) lpos[s[i]] = i;
    for (int i = 0; i < s.size(); ++i){
        if (inst[s[i]]) continue;
        while (st.size() && st.top() > s[i] && lpos[st.top()] > i){
            inst[st.top()] = 0;
            st.pop();
        }
        st.push(s[i]);
        inst[s[i]] = 1;
    }
    string res;
    while (st.size()){
        res += st.top();
        st.pop();
    }
    for (int i = res.size() - 1; i >= 0; --i) cout << res[i];
    return 0;
}
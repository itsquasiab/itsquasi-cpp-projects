// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <stack>
#define ll long long
#define task "trietcap"

using namespace std;

const ll arr = 1e6 + 6, mod = 1e9 + 7;

stack<int> st;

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
    for (int i = 0; i < s.size(); ++i){
        if (st.size() && s[st.top()] == s[i]){
            st.pop();
        }
        else st.push(i);
    }
    string res;
    while (st.size()){
        res += s[st.top()];
        st.pop();
    }
    if (res.size()){
        for (int i = res.size() - 1; i >= 0; --i) cout << res[i];
    }
    else cout << "EMPTY";
    return 0;
}
// Minding my own business. :)
// MADE BY ITSQUASI
#include <iostream>
#include <stack>
#define ll long long
#define task "ngoacmax"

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
    st.push(-1);
    int res = 0;
    for (int i = 0; i < s.size(); ++i){
        if (s[i] == '(') st.push(i);
        else {
            st.pop();
            if (st.empty()){
                st.push(i);
            }
            else {
                res = max(res, i - st.top());
            }
        }
    }
    cout << res;
    return 0;
}
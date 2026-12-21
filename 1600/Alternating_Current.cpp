#include <bits/stdc++.h>
using namespace std;


using lll = __int128_t;
using ulll = __uint128_t;
using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
using ui = unsigned int;
using ull = unsigned long long;
using ld = long double;
using f = float;
using pq = priority_queue<int, vector<int>, greater<int> >;

#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);
#define all(x) (x).begin(), (x).end()
#define print_precision cout << fixed << setprecision(9)
#define lll1 ((__int128)1)

void solve() {
    string s;
    cin >> s;

    stack<char> st;

    for(char c : s) {
        if(!st.empty() && st.top() == c) {
            st.pop();
        } else {
            st.push(c);
        }
    }

    if(st.empty()) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    fast_io;

    int t=1;
    //cin >> t;
    while(t--) {
        solve();
    }

    return 0;
}
#include <bits/stdc++.h>
using namespace std;


#define print_precision cout << fixed << setprecision(9)

using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;

#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);
#define all(x) (x).begin(), (x).end()

void solve() {
    int l,a,b;
    cin >> l >> a >> b;

    set<int> sa;
    set<int> sb;

    int cnt = 0;

    for (int i = 0; i < l; i++)
    {
        sa.insert(i * a % l);
        sb.insert(i * b % l);
    }

    int total = sa.size() + sb.size();

    set<int> s;

    for (auto i : sa)
    {
        s.insert(i);
    }

    for (auto i : sb){
        s.insert(i);
    }

    cnt = total - s.size();

    cout << cnt << endl;
}

int main() {
    fast_io;

    int t=1;
    cin >> t;
    while(t--) {
        solve();
    }

    return 0;
}
#include <bits/stdc++.h>
using namespace std;


using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
using ui = unsigned int;
using ull = unsigned long long;
using ld = long double;


#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);
#define all(x) (x).begin(), (x).end()
#define print_precision cout << fixed << setprecision(9)


void solve() {
    ll n;
    cin >> n;
    vector<ll> x(n),y(n);
    for(int i=0; i<n; i++) {
        cin >> x[i];
    }
    for(int i=0; i<n; i++) {
        cin >> y[i];
    }

    vector<ll> c(n);

    for (int i = 0; i < n;i++){
        c[i] = x[i] - y[i];
    }

        ll a = 0, s = 0;

    for (int i = n - 1; i >= 0;i--){
        ll ts = max(c[i] + s, a);
        ll ta = min(-c[i] + a, s);
        s = ts;
        a = ta;
    }

    if(s>0)
        cout << "Sunny" << endl;
    else if(s<0)
        cout << "Aubrey" << endl;
    else
        cout << "Draw" << endl;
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
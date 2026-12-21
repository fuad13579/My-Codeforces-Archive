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
using pqmn = priority_queue<int, vector<int>, greater<int>>; // min heap
using pqlmn = priority_queue<ll, vector<ll>, greater<ll>>;//min heap
using pqmx = priority_queue<int>;//max heap
using pqlmx = priority_queue<ll>;//max heap


#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);
#define all(x) (x).begin(), (x).end()
#define print_precision cout << fixed << setprecision(9)
#define lll1 ((__int128)1)

//global
vector<vector<int>> adj;
vector<int> cat;

int m, ans;
void dfs(int u, int parent, int cnt){
    if(cat[u] == 1)
        cnt++;
    else
        cnt = 0;
    
    if(cnt > m){
        return;
    }

    bool lf = true;
    for(int v : adj[u]){
        if(v == parent)
            continue;
        lf = false;
        dfs(v, u, cnt);
    }

    if(lf) ans++;
}

void solve() {
    int n;
    cin >> n >> m;

    adj.assign(n + 1, {});
    cat.assign(n + 1, 0);
    ans = 0;
    for(int i=1; i<=n; i++) {
        cin >> cat[i];
    }

    for (int i = 0; i < n - 1;i++){
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    ans = 0;
    dfs(1, 0, 0);
    cout << ans << endl;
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
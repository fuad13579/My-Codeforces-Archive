#include <bits/stdc++.h>
using namespace std;


#define print_precision cout << fixed << setprecision(9)

using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;

#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);
#define all(x) (x).begin(), (x).end()

int kmex(vector<int> &a, int k) {
    int n = a.size();
    vector<int> f;
    vector<bool>seen(n + 2, false);
    int cur_mex = 0;
    for(int x : a) {
        if(0 <= x && x <= n + 1){
            seen[x] = true;
        }
        while(seen[cur_mex]) cur_mex++;
        f.push_back(cur_mex);
    }
    sort(all(f));
    reverse(all(f));
    return f[k - 1];
}

void solve() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for(int i=0; i<n; i++) {
        cin >> a[i];
    }

    int best = kmex(a, k);
    pair<int, int> ans = {-1, -1};
    for(int i=0; i<n; i++) {
        for(int j=i+1; j<n; j++) {
                swap(a[i], a[j]);

                int cur = kmex(a, k);
                if(cur > best) {
                    best = cur;
                    ans = {i+1, j+1};
                }

                swap(a[i], a[j]);
    }
    }
    if(ans.first == -1 && ans.second == -1){
        cout << -1 << endl;
        return;
    }
        cout << ans.first << " " << ans.second << endl;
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
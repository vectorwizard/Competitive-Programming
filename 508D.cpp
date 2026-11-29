#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

ll dp[500001][2][2];

ll func(ll ind,ll p,ll n,vector<ll> &a){
    ll m = a.size();
    if(ind==m){
        if(p==1 && n==1){
            return 0;
        }
        else return -1e18;
    }
    if(dp[ind][p][n]!=LLONG_MIN) return dp[ind][p][n];
    ll plus = a[ind] + func(ind+1,1,n,a);
    ll nega = -a[ind] + func(ind+1,p,1,a);
    return dp[ind][p][n] = max(plus,nega);
}

void solve() {
    ll n;
    cin>>n;
    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin>>a[i];
    if(n==1){
        cout<<a[0]<<endl;
        return;
    }
    for(ll i=0;i<=500000;i++){
        for(ll j=0;j<2;j++){
            for(ll k=0;k<2;k++){
                dp[i][j][k] = LLONG_MIN;
            }
        }
    }
    ll ans = func(0,0,0,a);
    cout<<ans<<endl;
}

int main() {
    fastio();
    ll t=1;
    // cin>>t;
    while (t--) solve();
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

ll func(ll ind,ll taken,vector<ll> &a,vector<vector<ll>> &dp){
    ll n = a.size();
    if(ind==n){
        return -1e18;
    }
    if(dp[ind][taken]!=-1) return dp[ind][taken];
    ll take = -1e9;
    if(taken==0) take = a[ind] + func(ind+1,1,a,dp);
    else take = a[ind] - ind;
    ll nottake = func(ind+1,taken,a,dp);
    return dp[ind][taken] = max(take,nottake);
}

void solve() {
    ll n;
    cin>>n;
    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin>>a[i];
    ll ans = -1e18;
    vector<vector<ll>> dp(n+1,vector<ll>(2,-1));
    for(ll i=0;i<n-2;i++){
        ll temp = a[i] + i;
        temp += func(i+1,0,a,dp);
        ans = max(ans,temp);
    }
    cout<<ans<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}
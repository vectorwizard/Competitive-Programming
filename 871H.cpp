#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

const ll mod = 1e9 + 7;

ll func(ll ind,ll andd,ll t,vector<ll> &a,vector<vector<ll>> &dp){
    ll n = a.size();
    if(ind==n){
        if(andd!=64 && __builtin_popcount(andd)==t) return 1;
        else return 0;
    }
    if(dp[ind][andd]!=-1) return dp[ind][andd];
    ll n_and;
    if(andd!=64) n_and = andd&a[ind];
    else n_and = a[ind];
    ll take = func(ind+1,n_and,t,a,dp)%mod;
    ll nottake = func(ind+1,andd,t,a,dp)%mod;
    return dp[ind][andd] = (take+nottake)%mod;
}

void solve() {
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin>>a[i];
    vector<vector<ll>> dp(n+1,vector<ll>(65,-1));
    ll final = func(0,64,k,a,dp);
    cout<<final<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}
ll maxb;

ll dp[101][1025][51];
ll func(ll ind,ll prev,ll b,ll h,vector<ll> &cost,vector<vector<ll>> &a){
    ll n = a.size();
    if(ind==n) return 0;
    ll ans = 1e9;
    if(dp[ind][prev][b]!=-1) return dp[ind][prev][b];
    if(a[ind][0]==1){
        ans = func(ind+1,prev,min(maxb,b+a[ind][1]),h,cost,a);
    }
    else{
        ll size = a[ind].size();
        for(ll i=2;i<size;i+=2){
            ll mask = a[ind][i];
            ll breath = a[ind][i+1];
            if(breath>b) continue;
            ll costs = 0;
            for(ll j = 0;j<h;j++){
                ll b1 = prev & (1<<j);
                ll b2 = mask & (1<<j);
                if(b1!=b2) costs+=cost[j];
            }
            ans = min(ans,costs + func(ind+1,mask,b-breath,h,cost,a));
        }
    }
    return dp[ind][prev][b] = ans;
}

void solve() {
    ll n,h,b;
    cin>>n>>h>>b;
    maxb = b;
    vector<ll> cost(h);
    for(ll i=0;i<h;i++) cin>>cost[i];
    vector<vector<ll>> a(n);
    for(ll i=0;i<n;i++){
        char ch;
        cin>>ch;
        if(ch=='N'){
            a[i].push_back(0);
            ll x;
            cin>>x;
            a[i].push_back(x);
            for(ll j=0;j<2*x;j++){
                ll u;
                cin>>u;
                a[i].push_back(u);
            }
        }
        else{
            a[i].push_back(1);
            ll x;
            cin>>x;
            a[i].push_back(x);
        }
    }
    memset(dp,-1,sizeof(dp));
    ll ans = func(0,0,b,h,cost,a);
    if(ans>=1e9){
        cout<<-1<<endl;
    }
    else cout<<ans<<endl;
}

int main() {
    fastio();
    ll t=1;
    // cin>>t;
    while (t--) solve();
    return 0;
}
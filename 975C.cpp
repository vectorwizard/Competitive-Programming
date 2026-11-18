#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

vector<ll> diff;
ll maxdepth = 0;

ll dfs(ll node,ll parent,ll depth,vector<vector<ll>> &adj){
    diff[0]++;
    diff[depth]--;
    ll maxi = depth;
    maxdepth = max(maxdepth,depth);
    for(auto it:adj[node]){
        if(it==parent) continue;
        maxi = max(maxi,dfs(it,node,depth+1,adj));
    }
    diff[maxi+1]++;
    return maxi;
}

void solve() {
    ll n;
    cin>>n;
    maxdepth = 0;
    vector<vector<ll>> adj(n+1);
    diff.assign(n+2,0);
    for(ll i=0;i<n-1;i++){
        ll u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(1,-1,0,adj);
    ll x = 0;
    for(ll i=0;i<=maxdepth;i++){
        x+=diff[i];
        diff[i] = x;
    }
    ll mini = 1e18;
    for(ll i=0;i<=maxdepth;i++){
        mini = min(mini,diff[i]);
    }
    cout<<mini<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}
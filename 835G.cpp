#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

vector<ll> xora;
set<ll> xorb;
bool fl = false;
void dfsa(ll node,ll par,ll xorr,vector<vector<pair<ll,ll>>> &adj,ll b){
    xora[node] = xorr;
    for(auto it:adj[node]){
        if(it.first==b || it.first==par) continue;
        dfsa(it.first,node,xorr^it.second,adj,b);
    }
}

void dfsb(ll node,ll par,ll xorr,vector<vector<pair<ll,ll>>> &adj,ll a,ll b){
    if(node==a && xorr==0){
        fl = true;
    } 
    if(node!=b) xorb.insert(xorr);
    for(auto it:adj[node]){
        if(it.first==par) continue;
        dfsb(it.first,node,xorr^it.second,adj,a,b);
    }
}

void solve() {
    fl = false;
    ll n,a,b;
    cin>>n>>a>>b;
    vector<vector<pair<ll,ll>>> adj(n+1);
    for(ll i=0;i<n-1;i++){
        ll u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w}); 
        adj[v].push_back({u,w}); 
    }
    xora.assign(n+1,-1);
    xorb.clear();
    dfsa(a,-1,0,adj,b);
    dfsb(b,-1,0,adj,a,b);
    if(fl){
        cout<<"YES"<<endl;
        return;
    }
    for(ll i=1;i<=n;i++){
        if(xora[i]==-1) continue;
        if(xorb.count(xora[i])){
            cout<<"YES"<<endl;
            return;
        }
    }
    cout<<"NO"<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}
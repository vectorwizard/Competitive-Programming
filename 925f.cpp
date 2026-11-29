#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll n,k;
    cin>>n>>k;
    vector<set<ll>> adj(n+1);
    vector<ll> indegree(n+1,0);
    for(ll i=0;i<k;i++){
        vector<ll> temp(n+1);
        for(ll j=0;j<n;j++){
            cin>>temp[j];
        }
        for(ll j=1;j<n-1;j++){
            if(adj[temp[j]].count(temp[j+1])==0){
                adj[temp[j]].insert(temp[j+1]);
                indegree[temp[j+1]]++;
            }
        }
    }
    queue<ll> q;
    for(ll i=1;i<=n;i++){
        if(indegree[i]==0) q.push(i);
    }
    vector<ll> vis(n+1,0);
    while(!q.empty()){
        ll node = q.front();
        q.pop();
        vis[node] = 1;
        for(auto it:adj[node]){
            indegree[it]--;
            if(indegree[it]==0) {
                q.push(it);
            }
        }
    }
    ll cnt = 0;
    for(ll i=1;i<=n;i++){
        if(vis[i]==1) cnt++;
    }
    if(cnt!=n){
        cout<<"NO"<<endl;
    }
    else cout<<"YES"<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}
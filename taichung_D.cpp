#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll n,m;
    cin>>n>>m;
    vector<vector<ll>> a(n,vector<ll>(m));
    ll startrow,startcol;
    ll endrow,endcol;
    for(ll i=0;i<n;i++){
        for(ll j=0;j<m;j++){
            char ch;
            cin>>ch;
            if(ch=='S'){
                startrow = i;
                startcol = j;
            }
            else if(ch=='T'){
                endrow = i;
                endcol = j;
            }
            else if(ch=='.'){
                a[i][j] = 0;
            }
            else a[i][j] = 1;
        }
    }
    ll dist[n+1][m+1][4][4];
    memset(dist,0x3f,sizeof(dist));
    queue<vector<ll>> q;
    ll steps = 0;
    q.push({startrow,startcol,0,0});
    dist[startrow][startcol][0][0] = 0;
    vector<ll> dr = {-1,0,1,0};
    vector<ll> dc = {0,1,0,-1};
    while(!q.empty()){
        ll siz = q.size();
        for(ll i=0;i<siz;i++){
            auto it = q.front();
            ll row = it[0];
            ll col = it[1];
            ll dir = it[2];
            ll cons = it[3];
            q.pop();
            if(row==endrow && col==endcol){
                cout<<steps<<endl;
                return;
            }
            for(ll k=0;k<4;k++){
                if(k==dir && cons==3) continue;
                ll nrow = row + dr[k];
                ll ncol = col + dc[k];
                ll ndir = k;
                ll ncons = 1;
                if(dir==k) ncons+=cons;
                if(nrow<0 || nrow>=n || ncol<0 || ncol>=m || a[nrow][ncol]==1) continue;
                if(dist[nrow][ncol][ndir][ncons]>steps + 1){
                    dist[nrow][ncol][ndir][ncons] = steps + 1;
                    q.push({nrow,ncol,ndir,ncons});
                }
            }
        }
        steps++;
    }
    cout<<-1<<endl;
}

int main() {
    fastio();
    ll t=1;
    // cin>>t;
    while (t--) solve();
    return 0;
}
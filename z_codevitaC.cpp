#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n,m,b,t;
    cin>>n>>m>>b>>t;
    int startrow,startcol;
    int endrow,endcol;
    vector<vector<char>> a(n,vector<char>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
            if(a[i][j]=='S'){
                startrow = i;
                startcol = j;
            }
            else if(a[i][j] == 'D'){
                endrow = i;
                endcol = j;
            }
        }
    }
    priority_queue<array<int,7>,vector<array<int,7>>,greater<array<int,7>>> pq;
    static int dist[20][20][21][2][2][2][41];
    vector<int> dr = {-1,0,1,0};
    vector<int> dc = {0,1,0,-1};
    pq.push({0,startrow,startcol,b,0,0,0});
    memset(dist,0x3f,sizeof(dist));
    dist[startrow][startcol][b][0][0][0][0] = 0;
    while(!pq.empty()){
        auto it = pq.top();
        pq.pop();
        int time = it[0];
        int row = it[1];
        int col = it[2];
        int bat = it[3];
        int sani = it[4];
        int med = it[5];
        int chaint = it[6];
        int parity = 0;
        if(time%2==1) parity=1;
        if(time > dist[row][col][bat][sani][med][parity][chaint]) continue;
        if(row==endrow && col==endcol && med==1 && sani==1){
            cout<<time<<endl;
            return;
        }
        for(int i=0;i<4;i++){
            int nrow = row + dr[i];
            int ncol = col + dc[i];
            if(nrow<0 || nrow>=n || ncol<0 || ncol>=m || a[nrow][ncol]=='#') continue;
            char c = a[nrow][ncol];
            if(c=='G' && parity==1) continue;
            if(c=='W' && med==1) continue;
            if(c=='D' && med==1 && sani==0) continue;
            int dt = (c=='X') ? 2 : 1;
            int db = (c=='W') ? 2 : 1;
            if(bat < db) continue;
            int nchaint = (med==1) ? chaint + dt : 0;
            if(nchaint > t) continue;
            int ntime = time + dt;
            int nbat = bat - db;
            int nmed = (med==1 || c=='P') ? 1 : 0;
            int nsani = (sani==1 || (med==1 && c=='H')) ? 1 : 0;
            int npar = ntime % 2;
            if(ntime < dist[nrow][ncol][nbat][nsani][nmed][npar][nchaint]){
                dist[nrow][ncol][nbat][nsani][nmed][npar][nchaint] = ntime;
                pq.push({ntime,nrow,ncol,nbat,nsani,nmed,nchaint});
            }
        }
        int wchaint = 0;
        if(med==1) wchaint = chaint + 1;
        if(wchaint <= t){
            int ntime = time + 1;
            int npar = ntime % 2;
            if(ntime < dist[row][col][bat][sani][med][npar][wchaint]){
                dist[row][col][bat][sani][med][npar][wchaint] = ntime;
                pq.push({ntime,row,col,bat,sani,med,wchaint});
            }
            if(a[row][col]=='C' && bat < b){
                if(ntime < dist[row][col][b][sani][med][npar][wchaint]){
                    dist[row][col][b][sani][med][npar][wchaint] = ntime;
                    pq.push({ntime,row,col,b,sani,med,wchaint});
                }
            }
        }
    }
    cout<<-1<<endl;
}

int main() {
    fastio();
    int t=1;
    // cin>>t;
    while (t--) solve();
    return 0;
}
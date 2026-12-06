#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    string s;
    cin>>s;
    int n = s.size();
    vector<vector<int>> vis(4,vector<int>(4,0));
    for(int i=0;i<n;i++){
        if(s[i]=='0'){
            bool fl = false;
            for(int r=0;r<1;r++){
                for(int c = 0;c<4;c++){
                    if(vis[r][c]==0){
                        vis[r][c] = 1;
                        vis[r+1][c] = 1;
                        cout<<r+1<<" "<<c+1<<endl;
                        fl = true;
                        break;
                    }
                }
                if(fl) break;
            }
            for(int r=0;r<4;r++){
                int cnt= 0 ;
                for(int c = 0;c<4;c++){
                    if(vis[r][c]) cnt++;
                }
                if(cnt==4){
                    for(int c = 0;c<4;c++){
                        vis[r][c] = 0;
                    }
                }
            }
            for(int c=0;c<4;c++){
                int cnt= 0 ;
                for(int r = 0;r<4;r++){
                    if(vis[r][c]) cnt++;
                }
                if(cnt==4){
                    for(int r = 0;r<4;r++){
                        vis[r][c] = 0;
                    }
                }
            }
        }
        else{
            bool fl = false;
            for(int r=2;r<4;r++){
                for(int c = 0;c<4;c+=2){
                    if(vis[r][c]==0){
                        vis[r][c] = 1;
                        vis[r][c+1] = 1;
                        cout<<r+1<<" "<<c+1<<endl;
                        fl = true;
                        break;
                    }
                }
                if(fl) break;
            }
            for(int r=0;r<4;r++){
                int cnt= 0 ;
                for(int c = 0;c<4;c++){
                    if(vis[r][c]) cnt++;
                }
                if(cnt==4){
                    for(int c = 0;c<4;c++){
                        vis[r][c] = 0;
                    }
                }
            }
            for(int c=0;c<4;c++){
                int cnt= 0 ;
                for(int r = 0;r<4;r++){
                    if(vis[r][c]) cnt++;
                }
                if(cnt==4){
                    for(int r = 0;r<4;r++){
                        vis[r][c] = 0;
                    }
                }
            }
        }
    }
}

int main() {
    fastio();
    ll t=1;
    // cin>>t;
    while (t--) solve();
    return 0;
}
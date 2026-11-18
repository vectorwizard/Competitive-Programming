#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll n;
    cin>>n;
    vector<ll> b(n+1);
    for(ll i=1;i<=n;i++) cin>>b[i];
    vector<ll> ans(n+1,0);
    for(ll i=1;i<=n;i++){
        ll y = b[i] - i + 1 + n;
        if(y<1 || y>n || ans[y]!=0){
            cout<<-1<<endl;
            return;
        }
        else ans[y] = i;
    }
    for(ll i=1;i<=n;i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}
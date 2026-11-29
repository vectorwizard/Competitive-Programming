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
    vector<vector<ll>> a(n,vector<ll>(k));
    set<string> st;
    for(ll i=0;i<n;i++){
        string s = "";
        for(ll j=0;j<k;j++){
            cin>>a[i][j];
            s+=('0'  + a[i][j]);
        }
        st.insert(s);
    }
    ll ans = 0;
    for(ll i=0;i<n;i++){
        ll pairs = 0;
        for(ll j=0;j<n;j++){
            if(j==i) continue;
            string t = "";
            for(ll l = 0;l<k;l++){
                if(a[i][l]==a[j][l]) t+=('0' + a[i][l]);
                else{
                    ll sum = a[i][l] + a[j][l];
                    if(sum==1){
                        t+='2';
                    }
                    else if(sum==2) t+='1';
                    else t+='0';
                }
            }
            if(st.count(t)) pairs++;
        }
        pairs/=2;
        ans += pairs*(pairs-1)/2;
    }
    cout<<ans<<endl;
}

int main() {
    fastio();
    ll t=1;
    // cin>>t;
    while (t--) solve();
    return 0;
}
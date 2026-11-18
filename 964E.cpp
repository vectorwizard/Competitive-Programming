#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

vector<ll> a = vector<ll>(2e5+1,0);

void calc(){
    for(ll i=1;i<=2e5;i++){
        ll x = i;
        ll cnt = 0;
        while(x>0){
            x/=3;
            cnt++;
        }
        a[i] = cnt;
    }
    for(ll i=1;i<=2e5;i++){
        a[i] = a[i-1] + a[i];
    }
}

void solve() {
    ll l,r;
    cin>>l>>r;
    ll ans = (a[r]-a[l-1]);
    ll x = 0;
    ll y = l;
    while(y>0){
        x++;
        y/=3;
    }
    ans+=x;
    cout<<ans<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    calc();
    while (t--) solve();
    return 0;
}
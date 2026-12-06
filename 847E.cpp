#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll xorr;
    cin>>xorr;
    ll andd = xorr/2;
    if(xorr%2==1){
        cout<<-1LL<<endl;
        return;
    }
    ll ans1 = 0;
    ll ans2 = 0;
    for(ll i=0;i<31;i++){
        ll a = (andd>>i) & 1LL;
        ll b = (xorr>>i) & 1LL;
        if(a==1 && b==1){
            cout<<-1LL<<endl;
            return;
        }
        else if( a==0 && b==0){
            continue;
        }
        else if(a==0 && b==1){
            ans1 += (1LL<<i);
        }
        else{
            ans1+=(1LL<<i);
            ans2+=(1LL<<i);
        }
    }
    cout<<ans1<<" "<<ans2<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}
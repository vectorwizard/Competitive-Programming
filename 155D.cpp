#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

const ll mod = 998244353;

void solve() {
    ll n;
    cin>>n;
    vector<ll> a(n);
    ll ans = 0;
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<=30;i++){
        ll sum1 = 0;
        ll cnt1 = 0;
        ll sum0 = 0;
        ll cnt0 = 0;
        ll x = (1LL<<i)%mod;
        for(ll j=0;j<n;j++){
            if(a[j] & (1LL<<i)){
                swap(sum1,sum0);
                swap(cnt1,cnt0);
                sum1+=cnt1;
                cnt1++;
                sum1++;
                sum0+=cnt0;
            }
            else{
                sum0+=cnt0;
                cnt0++;
                sum0++;
                sum1+=cnt1;
            }
            ans = (ans + x*(sum1%mod))%mod;
        }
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
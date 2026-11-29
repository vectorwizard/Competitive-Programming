#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

const ll mod = 1e9 + 7;

ll power(ll a,ll b){
    if(b==0) return 1;
    ll ans = power(a,b/2);
    ans = (ans*ans)%mod;
    if(b%2==1){
        ans = (ans*a)%mod;
    }
    return ans;
}

void solve() {
    ll n,m;
    cin>>n>>m;
    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin>>a[i];
    map<ll,ll> mpp;
    for(ll i=0;i<n;i++) mpp[a[i]]++;
    ll ans = 0;
    if(m==1){
        cout<<n<<endl;
        return;
    }
    ll cnt = mpp.begin()->second;
    auto l = mpp.begin();
    for(auto it = next(mpp.begin());it!=mpp.end();it++){
        ll num = it->first;
        ll count = it->second;
        cnt=(cnt*count)%mod;
        if((it->first-prev(it)->first)>1){
            l = it;
            cnt = it->second;
            continue;
        }
        else if((it->first-l->first)==m-1){
            ans=(ans+cnt)%mod;
            ll y = power(l->second,mod-2);
            cnt = (cnt*y)%mod;
            l = next(l);
        }
    }
    cout<<ans<<endl;
}

int main() {
    fastio();
    ll t;
    cin >> t;
    while (t--) solve();
    return 0;
}

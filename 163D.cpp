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
    ll n = s.size();
    ll ans = 0;
    for(ll i=n/2;i>=0;i--){
        bool fl = false;
        ll cnt = 0;
        for(ll j = n-1;j>=i;j--){
            ll k = j - i;
            if(s[k]!=s[j] && s[k]!='?' && s[j]!='?'){
                cnt = 0;
            }
            else{
                cnt++;
                if(cnt==i){
                    fl = true;
                    ans = i;
                    break;
                }
            }
        }
        if(fl){
            ans = i;
            break;
        }
    }
    cout<<ans*2<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}
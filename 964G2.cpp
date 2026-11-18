#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll low = 2;
    ll high = 999;
    ll ans = 2;
    while(low<=high){
        ll m1 = low + (high-low)/3;
        ll m2 = high - (high-low)/3;
        ll x;
        cout<<"?"<<" "<<m1<<" "<<m2<<endl;
        cin>>x;
        if(x==((m1+1)*(m2+1))){
            ans = m1;
            high = m1 - 1;
        }
        else if(x==(m1*m2)){
            low = m2+1;
        }
        else{
            ans = m2;
            low = m1+1;
            high = m2-1;
        }
    }
    cout<<"!"<<" "<<ans<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}
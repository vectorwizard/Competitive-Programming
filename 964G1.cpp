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
        ll mid = low+(high-low)/2;
        ll x;
        cout<<"?"<<" "<<mid<<" "<<mid<<endl;
        cin>>x;
        if(x!=(mid*mid)){
            ans = mid;
            high = mid-1;
        }
        else low = mid+1;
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
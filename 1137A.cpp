#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll x;
    cin>>x;
    if(x%2==1){
        cout<<"YES"<<endl;
    }
    else if(x%4==2){
        cout<<"NO"<<endl;
    }
    else cout<<"YES"<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}
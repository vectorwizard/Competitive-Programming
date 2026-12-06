#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    int ans = 0;
    set<char> st;
    for(int i=0;i<n;i++){
        if(st.count(s[i])==0){
            st.insert(s[i]);
            ans+=2;
        }
        else ans++;
    }
    cout<<ans<<endl;
}

int main() {
    fastio();
    ll t=1;
    cin>>t;
    while (t--) solve();
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll n;
    cin>>n;
    set<string> st;
    vector<string> a(n);
    for(ll i=0;i<n;i++){
        string s;
        cin>>s;
        st.insert(s);
        a[i] = s;
    }
    string ans = "";
    for(ll i=0;i<n;i++){
        bool fl = false;
        string temp = a[i];
        for(ll j=0;j<temp.size();j++){
            string f = temp.substr(0,j+1);
            string l = temp.substr(j+1);
            if(st.count(f) && st.count(l)){
                ans+='1';
                fl = true;
                break;
            }
        }
        if(!fl) ans+='0';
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
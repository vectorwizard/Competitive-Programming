#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

void solve() {
    ll m,k;
    cin>>m>>k;
    set<ll> st;
    for(ll i=1;i<=k;i++){
        st.insert(i);
    }
    priority_queue<vector<ll>,vector<vector<ll>>,greater<vector<ll>>>pq;  //{priority , arrtime , id, ind, endtime}
    map<char,ll> priority;
    priority['A'] = 1;
    priority['F'] = 2;
    priority['P'] = 3;
    priority['V'] = 4;
    priority['N'] = 5;
    ll maxwait = 0;
    ll leave = 0;
    ll t = 0;
    vector<vector<ll>> reserved(k+1);
    map<ll,vector<pair<ll,ll>>> res;
    vector<vector<ll>> a(m);
    for(ll i=0;i<m;i++){
        ll id , arrivalTime, chargingTime, maxWait, reservedCharger, reservationTime;
        char type;
        cin>>id>>type>>arrivalTime>>chargingTime>>maxWait>>reservedCharger>>reservationTime;
        a[i] = {arrivalTime, id ,priority[type], chargingTime, maxWait, reservedCharger, reservationTime};
        if(reservedCharger!=-1)  maxwait = max(maxwait,reservationTime-arrivalTime);
    }
    sort(a.begin(),a.end());
    for(ll i=0;i<m;i++){
        if(a[i][5]!=-1){
            reserved[a[i][5]].push_back(a[i][6]);
            res[a[i][6]].push_back({a[i][5], a[i][3]});
        }
    }
    for(ll i=1;i<=k;i++) sort(reserved[i].begin(),reserved[i].end());
    map<ll,vector<ll>> free;
    ll i = 0;
    while(1){
        if(i==m && pq.empty()) break;
        for(auto it:free[t]){
            st.insert(it);
        }
        free.erase(t);  
        while(i<m && a[i][0]==t){
            if(a[i][5]==-1){
                pq.push({a[i][2],a[i][0],a[i][1],i,a[i][0] + a[i][4] + 1});
            }
            i++;
        }
        for(auto it: res[t]){
            free[t + it.second].push_back(it.first);
            st.erase(it.first);
        }
        res.erase(t); 
        vector<vector<ll>> skipped; 
        while(st.size()!=0 && !pq.empty()){  //{priority , arrtime , id, ind, endtime}
            auto it = pq.top();
            pq.pop();
            if(it[4]<=t){
                leave++;
                continue;
            }
            bool assigned = false; 
            for(auto it1:st){
                auto ub = upper_bound(reserved[it1].begin(), reserved[it1].end(), t); 
                if(ub == reserved[it1].end() || t + a[it[3]][3] <= *ub){ 
                    maxwait = max(maxwait, t - it[1]); 
                    free[t + a[it[3]][3]].push_back(it1); 
                    st.erase(it1); 
                    assigned = true; 
                    break; 
                }
            }
            if(!assigned) skipped.push_back(it);
        }
        for(auto &v : skipped) pq.push(v);
        t++;
    }
    cout<<maxwait<<" "<<leave<<endl;
}

int main() {
    fastio();
    ll t=1;
    // cin>>t;
    while (t--) solve();
    return 0;
}
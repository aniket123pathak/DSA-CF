#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define v(a,n) vector<long long> a(n)
#define fin(i,x,n,a) for(i=x;i<n;i++) cin>>a[i]

class Solution {
public:
    void solve()
    {
        ll n,i,j;
        cin>>n;
        vector<ll>a(n+1);
        for(i=1;i<=n;i++){
           cin>>a[i];
        }
        vector<vector<ll>>adj(n+1);
        for(i=1;i<=n;i++){
            ll u = i;
            ll v = a[i];
            bool check = false;
            for(j=0;j<adj[v].size();j++){
                if(adj[v][j]==u){
                    check =true;
                    break;
                }
            }
            if(check){
                continue;
            }
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool>vis(n+1,false);
        ll totalComp = 0;
        ll open = 0;
        ll cloed = 0;
        for(i=1;i<=n;i++){
            if(!vis[i]){
                totalComp++;
                bool lp = false;
                queue<ll>q;
                q.push(i);
                vis[i]=true;
                while(!q.empty()){
                    ll curNode = q.front();
                    q.pop();
                    if(adj[curNode].size()==1){
                        lp=true;
                    }
                    for(auto neigh : adj[curNode]){
                        if(!vis[neigh]){
                            vis[neigh]=true;
                            q.push(neigh);
                        }
                    }
                }
                if(lp){
                    open++;
                }
                else{
                    cloed++;
                }
            }
        }
        ll mx = totalComp;
        ll mn = cloed;
        if(open>0){
            mn++;
        }
        cout<<mn<<" "<<mx<<endl;

        
        return;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    Solution s;
    int tc;
    cin >> tc;
    while (tc-- > 0)
    {
        s.solve();
    }
    return 0;
}
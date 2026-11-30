#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define v(a,n) vector<long long> a(n)
#define fin(i,x,n,a) for(i=x;i<n;i++) cin>>a[i]

class Solution {
public:
    void solve()
    {
        ll n,i,m,q;
        cin>>n>>m;
        vector<pair<ll,ll>>qry(m);
        for(i=0;i<m;i++){
           cin>>qry[i].first;
           cin>>qry[i].second;
        }
        cin>>q;
        vector<ll>x(q);
        for(i=0;i<q;i++){
            cin>>x[i];
        }
        ll left= 1;
        ll right=q;
        ll ans = -1;
        while(left<=right){
            ll mid = left +(right-left)/2;
            vector<ll>a(n+1,0);
            for(i=0;i<mid;i++){
                a[x[i]]=1;
            }
            vector<ll>pf(n+1);
            pf[0]=a[0];
            for(i=1;i<n+1;i++){
                pf[i]=pf[i-1]+a[i];
            }
            bool check = false;
            for(i=0;i<m;i++){
                ll l = qry[i].first;
                ll r = qry[i].second;
                ll ones = pf[r]-pf[l-1];
                ll zeros = r-l+1 - ones;
                if(ones>zeros){
                    check = true;
                    break;
                }
            }
            if(check){
                ans = mid;
                right = mid-1;
            }
            else{
                left = mid+1;
            }
        }
        cout<<ans<<endl;

        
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
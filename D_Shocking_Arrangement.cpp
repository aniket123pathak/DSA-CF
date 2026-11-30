#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define v(a,n) vector<long long> a(n)
#define fin(i,x,n,a) for(i=x;i<n;i++) cin>>a[i]

class Solution {
public:
    void solve()
    {
        ll n,i;
        cin>>n;
        vector<ll>a(n);
        vector<ll>pos;
        vector<ll>neg;
        ll xero =0;
        for(i=0;i<n;i++){
           cin>>a[i];
           if(a[i]==0){
            xero++;
           }
           else if(a[i]<0){
            neg.push_back(a[i]);
           }
           else{
            pos.push_back(a[i]);
           }
        }
        if(xero==n){
            cout<<"No\n";
            return;
        }
        ll mx = *max_element(a.begin(),a.end());
        ll mn = *min_element(a.begin(),a.end());
        ll diff = mx - mn;

        vector<ll>ans;
        sort(pos.rbegin(),pos.rend());
        sort(neg.rbegin(),neg.rend());
        ll sum = 0;
        ll po = 0;
        ll ne =0;
        while(po<pos.size()&&ne<neg.size()){
            if(sum+pos[po]<diff){
                ans.push_back(pos[po]);
                sum+=pos[po];
                po++;
                }
            else{
                ans.push_back(neg[ne]);
                sum+=neg[ne];
                ne++;
            }
        }
        while(po<pos.size()){
            ans.push_back(pos[po]);
            po++;
        }
        while(ne<neg.size()){
            ans.push_back(neg[ne]);
            ne++;
        }
        while(xero>0){
            ans.push_back(0);
            xero--;
        }
        cout<<"Yes\n";
        for(i=0;i<n;i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
        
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
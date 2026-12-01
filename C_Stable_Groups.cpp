#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define v(a,n) vector<long long> a(n)
#define fin(i,x,n,a) for(i=x;i<n;i++) cin>>a[i]

class Solution {
public:
    void solve()
    {
        ll n,i,k,x;
        cin>>n>>k>>x;
        vector<ll>a(n);
        for(i=0;i<n;i++){
           cin>>a[i];
        }
        sort(a.begin(),a.end());
        ll grp = 1;
        ll prev = a[0];
        ll curK = k;
        vector<ll>needs;
        for(i=0;i<n;i++){
            if(a[i]-prev<=x){
                prev=a[i];
            }
            else{
                ll need=(a[i]-prev-1)/x;
                needs.push_back(need);
                grp++;
                prev=a[i];
            }
        }
        sort(needs.begin(),needs.end());
        for(i=0;i<(ll)needs.size();i++){
            if(curK>=needs[i]){
                curK-=needs[i];
                grp--;
            }
        }
        
        cout<<grp<<endl;
        return;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    Solution s;
    s.solve();
    return 0;
}
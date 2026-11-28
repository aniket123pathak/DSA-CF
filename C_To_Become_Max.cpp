#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define v(a,n) vector<long long> a(n)
#define fin(i,x,n,a) for(i=x;i<n;i++) cin>>a[i]

class Solution {
public:
    void solve()
    {
        ll n,i,k,j;
        cin>>n>>k;
        vector<ll>a(n);
        for(i=0;i<n;i++){
           cin>>a[i];
        }
        vector<ll>lm(n);
        lm[n-1]=a[n-1];
        for(i=n-2;i>=0;i--){
            lm[i]=max(lm[i+1]+1,a[i]);
        }
        ll ans = *max_element(a.begin(),a.end());
        for(i=0;i<n-1;i++){
            if(lm[i]==a[i]){
                ans = max(a[i],ans);
                continue;
            }
            ll left = a[i];
            ll right = lm[i];
            while(left<=right){
                ll mid = left +(right-left)/2;
                ll temp = k;
                bool check = true;
                for(j=i;j<n-1;j++){
                    ll need=mid-(j-i);
                    if(a[j]>=need){
                        break;
                    }
                    temp-=need-a[j];
                    if(temp<0){
                        check= false;
                        break;
                    }
                }
                if(temp>=0&&check){
                    ans = max(ans,mid);
                    left = mid+1;
                }
                else{
                    right= mid-1;
                }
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
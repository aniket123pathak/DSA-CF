#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define v(a,n) vector<long long> a(n)
#define fin(i,x,n,a) for(i=x;i<n;i++) cin>>a[i]

class Solution {
public:
    void solve()
    {
        ll n,i,j,k,l;
        cin>>n;
        vector<ll>a(n);
        for(i=0;i<n;i++){
           cin>>a[i];
        }
        vector<ll>div;
        if(n>1){
            div.push_back(1);
        }
        for(i=2;i*i<=n;i++){
            if(n%i==0){
                div.push_back(i);
                if(n/i!=i){
                    div.push_back(n/i);
                }
            }
        }
        ll ans = 1;
        for(i=0;i<div.size();i++){
            ll curDiv = div[i];
            ll curDivGcd = 0;
            for(j=0;j<curDiv;j++){
                vector<ll>ele;
                ll curIdx = j;
                while(curIdx<n){
                    ele.push_back(a[curIdx]);
                    curIdx+=curDiv;
                }
                vector<ll>diff;
                ll prev = ele[0];
                for(k=1;k<ele.size();k++){
                    if(abs(ele[k]-prev)!=0){
                        diff.push_back(abs(ele[k]-prev));
                    }
                }
                if(diff.size()==0){
                    continue;
                }
                ll insideGcd = diff[0];
                for(l=1;l<diff.size();l++){
                    insideGcd = __gcd(insideGcd,diff[l]);
                }
                curDivGcd=__gcd(curDivGcd,insideGcd);
            }
            if(curDivGcd!=1){
                ans++;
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
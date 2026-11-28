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
        string s;
        cin>>s;
        cin>>n;
        n--;
        vector<ll>check;
        ll temp = s.length();
        ll sum = 0;
        while(temp>=1){
            sum+=temp;
            check.push_back(sum);
            temp--;
        }
        ll removable = upper_bound(check.begin(),check.end(),n)-check.begin();
        ll req = n;
        if(removable!=0){
            req-=check[removable-1];
        }
        string final = "";
        stack<char>st;
        for(i=0;i<s.length();i++){
            while(!st.empty()&& removable>0 && st.top()>s[i]){
                st.pop();
                removable--;
            }
            st.push(s[i]);
        }
        while(removable>0&&!st.empty()){
            st.pop();
            removable--;
        }
        while(!st.empty()){
            final+=st.top();
            st.pop();
        }
        reverse(final.begin(),final.end());
        cout<<final[req];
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

#include<bits/stdc++.h>
using namespace std;

typedef long long int ll;

int main ()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin>>t;

    while(t--)
    {
        ll n,l,r;
        cin>>n>>l>>r;

        vector<ll>v(n);
        for(auto &x : v)
        cin>>x;

        sort(v.begin(),v.end());
        ll ans = 0;
        for(int i=0; i<n-1; i++)
        {
            ll left = l - v[i];
            ll right = r - v[i];
            auto f = lower_bound(v.begin()+i+1, v.end(),left);
            auto s = upper_bound(v.begin()+i+1, v.end(), right);

            ans += (s - f);
        }
        cout<<ans<<'\n';
    }
}
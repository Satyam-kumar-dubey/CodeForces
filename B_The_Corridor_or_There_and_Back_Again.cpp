
#include<bits/stdc++.h>
using namespace std;

typedef long long int ll;

int main ()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t; cin>>t;

    while(t--)
    {
        ll n; cin>>n;
        vector<pair<ll,ll>>v(n);
        for(auto &x: v)
        cin>>x.first>>x.second;

        ll ans = LLONG_MAX;
        for(auto it : v)
        {
            ll val = it.first + ((it.second-1)/2);
            ans = min(ans,val);
        }
        cout<<ans<<'\n';
    }
}
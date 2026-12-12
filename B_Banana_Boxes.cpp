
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
        ll n;
        cin>>n;

        vector<pair<ll,ll>>v(n);
        for(ll i=0; i<n; i++)
        {
            ll x;
            cin>>x;
            v[i] = {x,i};
        }
        sort(v.rbegin(),v.rend());

        ll cr = 0, ans = 0;
        for(ll i=0; i<n; i++)
        {
            ans += abs(v[i].second - cr);
            cr = v[i].second;
        }
        cout<<ans<<'\n';
    }
}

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
        
        ll sm = LLONG_MAX;
        vector<ll>mini;
        while(n--)
        {
            ll sz;
            cin>>sz;
            vector<ll>v(sz);
            for(auto &x: v)
            cin>>x;

            sort(v.begin(),v.end());
            ll mn = v[0];
            ll mn2 = v[1];
            sm = min(sm,mn);
            mini.push_back(mn2);
        }
        ll s = 0;
        for(auto x : mini)
        s += x;

        sort(mini.begin(),mini.end());

        cout<<(s+sm - mini[0])<<'\n';
    }
}
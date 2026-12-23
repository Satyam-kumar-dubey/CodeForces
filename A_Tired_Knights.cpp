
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

        vector<ll>v(n);
        ll mx = LLONG_MIN;
        for(auto &x : v)
        {
            cin>>x;
            mx = max(x,mx);
        }
        cout<<(v[0] == mx || v[n-1] == mx ? mx - 1 : mx - 2)<<'\n';
    }
}
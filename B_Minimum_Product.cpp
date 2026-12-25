#include<bits/stdc++.h>
using namespace std;

typedef long long int ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin>>t;

    while(t--)
    {
        ll a,b,x,y,n;
        cin>>a>>b>>x>>y>>n;

        ll ans = 1e18;

        for(int i=0; i<2; i++)
        {
            ll da = min(n, a-x);
            ll db = min(n-da, b-y);

            ans = min(ans, (a-da)*(b-db));

            swap(a,b);
            swap(x,y);
        }

        cout<<ans<<'\n';
    }

    return 0;
}
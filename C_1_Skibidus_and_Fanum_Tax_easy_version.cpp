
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
        ll n,m;
        cin>>n>>m;

        vector<ll>v(n);
        for(auto &x : v)
        cin>>x;

        ll x;
        cin>>x;

        ll prev = LLONG_MIN;
        bool ch = true;

        for(int i=0; i<n; i++)
        {
            ll c1 = v[i];
            ll c2 = x - v[i];

            if(c1 >= prev && c2 >= prev)
            prev = min(c1,c2);
            else if(c1 >= prev)
            prev = c1;
            else if(c2 >= prev)
            prev = c2;
            else
            {
                ch = false;
                break;
            }
        }

        cout<<(ch ? "YES" : "NO")<<'\n';
    }
}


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
        for(auto &x : v)
        cin>>x;

        ll sm = 0;
        for(int i=0; i<n; i++)
        {
            if(i%2 == 0)
            sm += v[i];
            else 
            sm -= v[i];
        }
        cout<<sm<<'\n';
    }
}
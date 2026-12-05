
#include<bits/stdc++.h>
using namespace std;

typedef long long int ll;

int main ()
{
    ll t;
    cin>>t;

    while(t--)
    {
        ll n;
        cin>>n;

        ll cnt = 0;
        for(ll i=1; i<=n; i=i*10+1)
        {
            for(ll j=1; j<=9; j++)
            {
                if(i*j <= n)
                cnt++;
            }
        }
        cout<<cnt<<'\n';
    }
}
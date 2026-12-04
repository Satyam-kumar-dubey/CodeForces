
#include<bits/stdc++.h>
using namespace std;

typedef long long int ll;

int main ()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, val = 1;
    cin>>n;

    for(ll i=0; i<n; i++)
    {
        ll x;
        cin>>x;

        if(x%2 == 0)
        cout<<x/2<<'\n';
        else
        {   
            cout<<(x+val)/2<<'\n';
            val *= -1;
        }

        
    }

}
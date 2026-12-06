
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
        string s;
        cin>>n>>s;

        ll id = n-1;
        for(ll i=n-2; i>=0; i--)
        {
            if(s[i] != s[i+1])
            id = i;
        }
        cout<<id+1<<'\n';
    }
}
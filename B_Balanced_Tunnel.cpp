
#include<bits/stdc++.h>
using namespace std;

typedef long long int ll;

int main ()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin>>n;

    vector<ll>inc(n),out(n),pos(n+1);
    for(auto &x : inc)
    cin>>x;

    for(int i=0; i<n; i++)
    {
        cin>>out[i];
        pos[out[i]] = i;
    }
    
    ll cnt = 0, mx = -1;
    for(ll i=0; i<n; i++)
    {
        ll val = inc[i];
        ll id = pos[val];

        if(id < mx)
        cnt++;

        mx = max(mx,id);
    }
    cout<<cnt<<'\n';
}
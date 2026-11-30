
#include<bits/stdc++.h>
using namespace std;

typedef long long int ll;

int main ()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, cnt = 0;
    cin>>n;

    for(ll i=0; i<n; i++)
    {
        ll x;
        cin>>x;

        if(x == 0)
        cnt++;
    }
    cout<<(cnt > 1 ? "NO": "YES")<<'\n';
}
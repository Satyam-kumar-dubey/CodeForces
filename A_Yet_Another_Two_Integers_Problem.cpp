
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
        ll a,b;
        cin>>a>>b;

        ll d = abs(a-b);
        cout<<(d%10 == 0 ? d/10 : (d/10)+1)<<'\n';
    }
}
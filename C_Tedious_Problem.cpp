
#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while(t--)
    {
        ll n, x;
        cin>>n>>x;

        vector<ll> v(n);

        for(auto &a : v)
        cin>>a;

        string s;
        ll prev = 0;
        bool f = true;

        for(ll i = 0; i < n; i++)
        {
            ll mn = LLONG_MAX;
            char ch = '-';

            if(v[i] >= prev)
            {
                mn = v[i];
                ch = '-';
            }
            if(v[i] + x >= prev && v[i] + x < mn)
            {
                mn = v[i] + x;
                ch = '+';
            }
            if(v[i] * x >= prev && v[i] * x < mn)
            {
                mn = v[i] * x;
                ch = '*';
            }

            if(mn == LLONG_MAX)
            {
                f = false;
                break;
            }

            prev = mn;
            s += ch;
        }
        if(!f)
        cout<<-1<<'\n';
        else 
        cout<<s<<'\n';
    }
}

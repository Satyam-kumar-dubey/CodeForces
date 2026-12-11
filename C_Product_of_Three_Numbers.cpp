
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
        ll n;
        cin >> n;

        vector<ll> f;

        for(ll i = 2; i <= n/2; i++)
        {
            if(n % i == 0)
            f.push_back(i);
        }

        bool found = false;

        for(ll i = 0; i < f.size() && !found; i++)
        {
            for(ll j = i+1; j < f.size() && !found; j++)
            {
                if(n % (f[i] * f[j]) != 0)
                continue;

                ll c = n / (f[i] * f[j]);

                if(c >= 2 && c != f[i] && c != f[j])
                {
                    cout << "YES\n";
                    cout << f[i] << " " << f[j] << " " << c << "\n";
                    found = true;
                }
            }
        }

        if(!found)
        cout << "NO\n";
    }
}

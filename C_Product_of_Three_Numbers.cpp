
#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin>>t;

    while(t--)
    {
        ll n;
        cin>>n;

        ll a = -1, b = -1, c = -1;

        for(ll i = 2; i * i <= n; i++)
        {
            if(n % i == 0)
            {
                a = i;
                n /= i;
                break;
            }
        }

        if(a == -1)
        {
            cout << "NO\n";
            continue;
        }

        for(ll i = 2; i * i <= n; i++)
        {
            if(n % i == 0 && i != a)
            {
                b = i;
                n /= i;
                break;
            }
        }

        if(b == -1)
        {
            cout << "NO\n";
            continue;
        }

        c = n;

        if(c > 1 && c != a && c != b)
        {
            cout << "YES\n";
            cout << a << " " << b << " " << c << "\n";
        }
        else
        {
            cout<<"NO\n";
        }
    }
}

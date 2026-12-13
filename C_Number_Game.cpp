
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

        if(n == 1)
        {
            cout<<"FastestFinger\n";
        }
        else if(n == 2 || n % 2 == 1)
        {
            cout<<"Ashishgup\n";
        }
        else if((n & (n - 1)) == 0)
        {
            cout<<"FastestFinger\n";
        }
        else if(n % 4 == 2)
        {
            ll x = n / 2;
            bool prime = true;

            for(ll i = 2; i * i <= x; i++)
            {
                if(x % i == 0)
                {
                    prime = false;
                    break;
                }
            }

            cout<<(prime ? "FastestFinger\n" : "Ashishgup\n");
        }
        else
        {
            cout<<"Ashishgup\n";
        }
    }
}

#include <bits/stdc++.h>
using namespace std;

typedef long long int ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while(t--)
    {
        ll n;
        string s;
        cin >> n >> s;

        if(n % 2 != 0)
        {
            cout << "NO\n";
            continue;
        }

        bool f = false;

        for(int i = 0; i < n-1; i++)
        {
            if(s[i] == s[i+1])
            {
                f = true;
                break;
            }
        }

        cout << (f ? "YES" : "NO") << '\n';
    }
}

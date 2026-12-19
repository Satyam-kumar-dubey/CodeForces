
#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}

long long solve(long long a, long long b) {
    if (a == b) return -1;

    long long g = gcd(a, b);
    long long ans = LLONG_MAX;

    auto check = [&](long long n)
    {
        for (long long p = 2; p <= n / p; p++)
        {
            if (n % p == 0) {
                long long x = p;

                while (g % x == 0)
                    x *= p;

                ans = min(ans, x);

                while (n % p == 0)
                    n /= p;
            }
        }

        if (n > 1)
        {
            long long x = n;

            while (g % x == 0)
                x *= n;

            ans = min(ans, x);
        }
    };

    check(a / g);
    check(b / g);

    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while (t--)
    {
        long long a, b;
        cin>>a>>b;

        cout<<solve(a, b)<<'\n';
    }
}
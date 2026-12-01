#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, o = 0;
    cin>>n;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin>>x;

        if(x == 1)
        o++;
    }

    if(n == 1)
    o--;

    cout<<(o == n - 1 ? "YES" : "NO")<<'\n';
}
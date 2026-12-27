
#include<bits/stdc++.h>
using namespace std;

int main ()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--)
    {
        int n,q;
        cin>>n>>q;

        vector<int>a(n),b(n);
        for(auto &x : a)
        cin>>x;
        for(auto &x : b)
        cin>>x;

        vector<int>f(n);
        for(int i=0; i<n; i++)
        f[i] = max(a[i],b[i]);

        for(int i=n-2; i>=0; i--)
        {
            if(f[i] < f[i+1])
            f[i] = f[i+1];
        }

        vector<int>ps(n);
        ps[0] = f[0];

        for(int i=1; i<n; i++)
        ps[i] = f[i] + ps[i-1];

        while(q--)
        {
            int l,r;
            cin>>l>>r;

            l--;
            r--;
            if(l == 0)
            cout<<ps[r]<<" ";
            else
            cout<<ps[r]-ps[l-1]<<" ";
        }
        cout<<'\n';
    }
}
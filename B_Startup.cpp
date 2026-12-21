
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
        int n,k;
        cin>>n>>k;

        vector<int>v(k+1,0);
        for(int i=0; i<k; i++)
        {
            int x,y;
            cin>>x>>y;

            v[x] += y;
        }
        sort(v.rbegin(),v.rend());
        int ans = 0, it = 0;
        while(it <= k && n--)
        ans += v[it++];

        cout<<ans<<'\n';
    }
}
#include<bits/stdc++.h>
using namespace std;

int main ()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,t;
    cin>>n>>t;

    vector<pair<int,int>>v(n);
    for(auto &it : v)
    cin>>it.first>>it.second;

    sort(v.begin(),v.end());
    int ans = 2;

    for(int i=0; i<n-1; i++)
    {
        int f = 2 * v[i].first + v[i].second;
        int s = 2 * v[i+1].first - v[i+1].second;
        int d = s - f;

        if(d > 2*t)
        ans += 2;
        else if(d == 2*t)
        ans++;

    }

    cout<<ans<<'\n';
}
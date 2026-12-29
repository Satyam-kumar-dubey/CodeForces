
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
        int n,m;
        cin>>n>>m;

        vector<string>v(n);
        for(auto &s : v)
        cin>>s;

        sort(v.begin(),v.end());

        bool f = true;
        for(int i=1; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                if(v[i-1][j] > v[i][j])
                {
                    f = false;
                    break;
                }
            }
        }
        cout<<(f ? "YES" : "NO")<<'\n';
    }
}
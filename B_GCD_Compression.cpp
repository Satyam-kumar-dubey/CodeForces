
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
        int n;
        cin>>n;

        vector<int>v(2*n);
        for(auto &x : v)
        cin>>x;

        vector<pair<int,int>>a;
        int cnt = 0;
        for(int i=0; i<(2*n); i++)
        {
            if(cnt == n-1)
            break;

            if(v[i] == 0)
            continue;
            else
            {
                for(int j=i+1; j<2*n; j++)
                {
                    if(cnt == n-1)
                    break;

                    if(v[j] == 0)
                    continue;
                    else
                    if(v[i] % 2 == 0 && v[j] % 2 == 0)
                    {
                        a.push_back({i+1, j+1});
                        v[i] = 0;
                        v[j] = 0;
                        cnt++;
                        break;
                    }
                    else if(v[i] % 2 == 1 && v[j] % 2 == 1)
                    {
                        a.push_back({i+1,j+1});
                        v[i] = 0;
                        v[j] = 0;
                        cnt++;
                        break;
                    }
                }
            }
        }
        for(auto x : a)
        cout<<x.first<<" "<<x.second<<'\n';
    }
}
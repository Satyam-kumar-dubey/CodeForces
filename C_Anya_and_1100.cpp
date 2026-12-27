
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
        string s;
        cin>>s;

        int n = s.size();

        int q;
        cin>>q;

        int cnt = 0;

        for(int i=0; i+3<n; i++)
        {
            if(s.substr(i,4) == "1100")
            cnt++;
        }

        while(q--)
        {
            int id,val;
            cin>>id>>val;

            id--;

            for(int i=max(0,id-3); i<=min(id,n-4); i++)
            {
                if(s.substr(i,4) == "1100")
                cnt--;
            }

            s[id] = val + '0';

            for(int i=max(0,id-3); i<=min(id,n-4); i++)
            {
                if(s.substr(i,4) == "1100")
                cnt++;
            }

            cout<<(cnt > 0 ? "YES" : "NO")<<'\n';
        }
    }
}

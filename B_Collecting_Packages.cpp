
#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--)
    {
        int n;
        cin >> n;

        vector<pair<int,int>> v(n);

        for (auto &it : v)
        cin >> it.first >> it.second;

        sort(v.begin(), v.end());

        int x = 0, y = 0;
        string ans = "";
        bool fl = true;

        for(auto it : v)
        {
            int f = it.first;
            int sec = it.second;

            if(f < x || sec < y)
            {
                fl = false;
                break;
            }

            while (x < f)
            {
                ans += 'R';
                x++;
            }

            while (y < sec)
            {
                ans += 'U';
                y++;
            }
        }

        if(!fl)
        {
            cout << "NO\n";
        }
        else
        {
            cout<<"YES\n";
            cout<<ans<<'\n';
        }
    }
}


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
        string s;
        cin>>n>>s;

        int ans = 0;
        for(int i=0; i<n;)
        {
            if(s[i] == 'B')
            {
                ++ans;
                ++i;
            }
            else if(i+1 < n && s[i+1] == 'R')
            {
                ++ans;
                i+=2;
            }
            else
            ++i;
        }
        cout<<ans<<"\n";
    }
}
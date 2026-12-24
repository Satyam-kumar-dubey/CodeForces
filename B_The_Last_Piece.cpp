
#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
int main ()
{
    int n;
    cin>>n;

    while(n--)
    {
        string s;
        cin>>s;

        if(s[s.size()-1] == 'L')
        {
            cout<<-1<<'\n';
            continue;
        }

        ll ans = 1;
        for(int i=s.size()-1; i>=0; i--)
        {
            if(s[i] == 'S')
            ans += (ans+1);
            else
            ans += 1;
        }
        cout<<ans<<'\n';
    }
}
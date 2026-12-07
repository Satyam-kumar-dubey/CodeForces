
#include<bits/stdc++.h>
using namespace std;

typedef long long int ll;

int main ()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin>>t;

    while(t--)
    {
        string s;
        cin>>s;

        ll fl = 0;
        for(char c : s)
        {
            if(c == '1')
            fl++;
        }
        cout<<fl<<'\n';
    }
}
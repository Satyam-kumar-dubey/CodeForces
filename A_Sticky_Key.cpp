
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
        string s;
        cin>>s;

        int cnt = 0, it = 0;

        while(it < n)
        {
            if(s[it] == s[it+1])
            {
                cnt++;

                while(it < n && s[it] == s[it+1])
                it++;
            }

            it++;
        }
        cout<<cnt<<'\n';
    }
}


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
        int n;
        cin>>s>>n;

        string tr = "1100";
        for(int i=0; i<n; i++)
        {
            int id,val;
            cin>>id>>val;

            char c = val + '0';
            s[id-1] = c;
            cout<<(s.find(tr) != string::npos ? "YES" : "NO")<<'\n';
        }
    }
}
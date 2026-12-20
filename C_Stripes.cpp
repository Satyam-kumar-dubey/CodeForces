
#include<bits/stdc++.h>
using namespace std;

void solve()
{
    char g[8][8];

    for(int i=0; i<8; i++)
    {
        for(int j=0; j<8; j++)
        {
            cin>>g[i][j];
        }
    }

    for(int i=0; i<8; i++)
    {
        bool ok = true;

        for(int j=0; j<8; j++)
        {
            if(g[i][j] != 'R')
            {
                ok = false;
                break;
            }
        }

        if(ok)
        {
            cout<<"R\n";
            return;
        }
    }

    cout<<"B\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--)
    {
        solve();
    }
}
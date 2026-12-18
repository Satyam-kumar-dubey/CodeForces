
#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    long long tt = 0;
    bool f = true;

    for(int i = 0; i < n; i++)
    {
        int dis;
        string dir;

        cin>>dis>>dir;

        if(tt == 0 && dir != "South")
        f = false;

        if(tt == 20000 && dir != "North")
        f = false;

        if(dir == "South")
        tt += dis;
        else if(dir == "North")
        tt -= dis;

        if(tt < 0 || tt > 20000)
        f = false;
    }

    if(tt != 0)
    f = false;

    cout<<(f ? "YES" : "NO")<<'\n';
}

#include<bits/stdc++.h>
using namespace std;

int main ()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

 
    int n;
        cin>>n;

    vector<pair<int,int>>v(n);
    for(int i=0; i<n; i++)
    {
        int x,y;
        cin>>x>>y;
        v[i] = {y,x};
    }
    sort(v.rbegin(),v.rend());

    int cnt = 1, sc = 0;
    for(int i=0; i<n; i++)
    {
        if(cnt == 0)
        break;

        cnt += v[i].first;
        sc += v[i].second;
        cnt--;
    }
    cout<<sc<<'\n';
   
}
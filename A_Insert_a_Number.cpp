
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
        int n,x;
        cin>>n>>x;

        bool ins = false;
        vector<int>v;
        for(int i=0; i<n; i++)
        {
            int el;
            cin>>el;

            if(el <= x && !ins)
            {
                v.push_back(x);
                v.push_back(el);
                ins = true;
            }
            else
            v.push_back(el);
        }
        int mx = v[0], a = v[0];
        for(int i=1; i<v.size(); i++)
        {
            mx = max(mx,v[i]);
            a += mx;
            cout<<a<<" ";
        }
        cout<<'\n';
    }
}
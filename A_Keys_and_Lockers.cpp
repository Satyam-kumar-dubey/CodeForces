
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

        set<int>st = {2,5,8,11,14};
        int k = INT_MAX;
        for(int i=0; i<n; i++)
        {
            int x;
            cin>>x;

            if(!st.count(x))
            k = min(k,x);
        }
        cout<<(k == INT_MAX ? -1 : k)<<'\n';
    }
}
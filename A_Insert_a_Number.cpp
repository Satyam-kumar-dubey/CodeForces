#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--)
    {
        int n, x;
        cin>>n>>x;

        int mx = 0;
        long long sum = 0, front = x;

        for(int i = 0; i < n; i++)
        {
            int el;
            cin>>el;

            mx = max(mx, el);

            sum += mx;
            front += max(mx, x);

            long long back = sum + max(mx, x);

            cout<<max(front, back)<<" ";
        }
        cout<<'\n';
    }
}
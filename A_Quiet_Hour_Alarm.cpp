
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
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        
        if(a >= l && a <= r)
        a = r+1;
        k--;
        while(k--)
        {
            if(a+d >= l &&  a+d <= r)
            a = r+1;
            else
            a += d;
        }
        cout<<a<<'\n';
    }
}
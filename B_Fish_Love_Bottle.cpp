
#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int main ()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--)
    {
        ll n,m,l1,r1,l2,r2;
        cin>>n>>m>>l1>>r1>>l2>>r2;

        if(n < l1+1)
        cout<<"Cat\n";
        else if(m + l1 < l2+1)
        cout<<"Fish\n";
        else if(l1 < l2)
        cout<<"Fish\n";
        else if(l1 > l2)
        cout<<"Cat\n";
        else if(n <= m+l1)
        cout<<"Cat\n";
        else 
        cout<<"Fish\n";
    }
}
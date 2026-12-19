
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
        string s, a, b;
        cin>>n>>s>>a>>b;

        if(a == b)
        {
            cout<<a<<'\n';
            continue;
        }
        int it1 = 0, it2 = 0;
        while(it1 < n-1 || it2 < n-1)
        {
            if(a[it1] != b[it2])
            {
                if(a[it1] == a[it1+1] && s[it1] == 'S')
                {
                    if(a[it1] == '0')
                    {
                        a[it1] = '1';
                        a[it1+1] = '1';
                    }
                    else
                    {
                        a[it1] = '0';
                        a[it1+1] = '0';
                    }
                }
                else if(a[it1] != a[it1+1] && s[it1] == 'D')
                {
                    if(a[it1] == '0')
                    {
                        a[it1] = '1';
                        a[it1+1] = '0';
                    }
                    else
                    {
                        a[it1] = '0';
                        a[it1+1] = '1';
                    }
                }
                it1++;
                it2++;
            }
        }
        if(a == b)
        {
            cout<<"YES"<<'\n';
            continue;
        }
        it1 = n-1, it2 = n-1;
        while(it1 > 0 || it2 > 0)
        {
            if(a[it1] != b[it2])
            {
                if(a[it1] == a[it1-1] && s[it1] == 'S')
                {
                    if(a[it1] == '0')
                    {
                        a[it1] = '1';
                        a[it1+1] = '1';
                    }
                    else
                    {
                        a[it1] = '0';
                        a[it1+1] = '0';
                    }
                }
                else if(a[it1] != a[it1-1] && s[it1] == 'D')
                {
                    if(a[it1] == '0')
                    {
                        a[it1] = '1';
                        a[it1+1] = '0';
                    }
                    else
                    {
                        a[it1] = '0';
                        a[it1+1] = '1';
                    }
                }
                it1--;
                it2--;
            }
        }
        if(a == b)
        {
            cout<<"YES"<<'\n';
            continue;
        }
        cout<<"NO"<<'\n';
    }
}
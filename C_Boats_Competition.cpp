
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
        int n;
        cin>>n;

        vector<int> a(n);

        for (int i = 0; i < n; i++)
        {
            cin>>a[i];
        }

        sort(a.begin(), a.end());

        int ans = 0;

        for(int s = 2; s <= 2 * n; s++)
        {
            int left = 0;
            int right = n - 1;
            int count = 0;

            while (left < right)
            {
                int sum = a[left] + a[right];

                if(sum == s)
                {
                    count++;
                    left++;
                    right--;
                }
                else if (sum < s)
                {
                    left++;
                }
                else
                {
                    right--;
                }
            }

            ans = max(ans, count);
        }
        cout<<ans<<endl;
    }
}
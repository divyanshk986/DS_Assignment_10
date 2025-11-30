#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> a = {4, 5, 1, 2, 0, 4};
    unordered_map<int, int> freq;
    for (int x : a)
    {
        freq[x]++;
    }
    int ans = INT_MIN;
    for (int x : a)
    {
        if (freq[x] == 1)
        {
            ans = x;
            break;
        }
    }
    if (ans == INT_MIN)
    {
        cout << -1 << '\n';
    }
    else
    {
        cout << ans << '\n';
    }
    return 0;
}

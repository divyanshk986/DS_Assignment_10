#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> nums = {1, 2, 3, 1};
    unordered_set<int> s;
    bool found = false;
    for (int x : nums)
    {
        if (s.find(x) != s.end())
        {
            found = true;
            break;
        }
        s.insert(x);
    }
    cout << (found ? "true" : "false") << '\n';
    return 0;
}

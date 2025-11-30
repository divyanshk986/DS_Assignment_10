#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> A = {1, 2, 3, 4};
    vector<int> B = {3, 4, 5, 6};
    unordered_set<int> sa;
    for (int x : A)
    {
        sa.insert(x);
    }
    vector<int> common;
    unordered_set<int> used;
    for (int x : B)
    {
        if (sa.find(x) != sa.end() && used.find(x) == used.end())
        {
            common.push_back(x);
            used.insert(x);
        }
    }
    for (int i = 0; i < (int)common.size(); ++i)
    {
        cout << common[i];
        if (i + 1 < (int)common.size())
        {
            cout << ", ";
        }
    }
    cout << '\n';
    return 0;
}

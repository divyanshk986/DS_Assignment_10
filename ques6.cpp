#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int v;
    Node* l;
    Node* r;
    Node(int x)
    {
        v = x;
        l = nullptr;
        r = nullptr;
    }
};

bool hasDuplicate(Node* root)
{
    unordered_set<int> s;
    queue<Node*> q;
    if (root != nullptr)
    {
        q.push(root);
    }
    while (!q.empty())
    {
        Node* t = q.front();
        q.pop();
        if (s.find(t->v) != s.end())
        {
            return true;
        }
        s.insert(t->v);
        if (t->l != nullptr)
        {
            q.push(t->l);
        }
        if (t->r != nullptr)
        {
            q.push(t->r);
        }
    }
    return false;
}

int main()
{
    Node* root = new Node(1);
    root->l = new Node(2);
    root->r = new Node(3);
    root->l->l = new Node(4);
    root->l->r = new Node(2);
    cout << (hasDuplicate(root) ? "Duplicates Found" : "No Duplicates") << '\n';
    return 0;
}

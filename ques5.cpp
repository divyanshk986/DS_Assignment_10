#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int v;
    Node* next;
    Node(int x)
    {
        v = x;
        next = nullptr;
    }
};

bool hasCycle(Node* head)
{
    unordered_set<Node*> s;
    Node* cur = head;
    while (cur != nullptr)
    {
        if (s.find(cur) != s.end())
        {
            return true;
        }
        s.insert(cur);
        cur = cur->next;
    }
    return false;
}

int main()
{
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = b;
    cout << (hasCycle(a) ? "true" : "false") << '\n';
    return 0;
}

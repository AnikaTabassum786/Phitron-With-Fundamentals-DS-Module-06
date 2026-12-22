#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void insert_tail(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);

    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }

    tail->next = newNode;
    tail = newNode;
}



void find_max_val(Node *head)
{
    Node *tmp = head;
    int x= tmp->val;

    while (tmp != NULL)
    {
        if(tmp->val > x){
           x=tmp->val;
        }
        tmp = tmp->next;
    }
    cout << x;
}

int main()
{

    Node *head = NULL;
    Node *tail = NULL;

    int val;

    while (true)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_tail(head, tail, val);
    }
 
    find_max_val(head);

    return 0;
}
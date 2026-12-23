// Take a singly linked list as input, then take q queries. In each query you will be given an index and value. You need to insert those values in the given index and print the linked list. If the index is invalid print “Invalid”.
// Sample Input
// Sample Output
// 10 20 30 -1
// 7
// 1 40
// 5 50
// 4 50
// 0 100
// 7 40
// 1 110
// 7 40
// 10 40 20 30
// Invalid
// 10 40 20 30 50
// 100 10 40 20 30 50
// Invalid
// 100 110 10 40 20 30 50
// 100 110 10 40 20 30 50 40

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

void insert_head(Node *&head, Node *&tail, int val)
{

    Node *newhead = new Node(val);
    if (head == NULL)
    {
        tail = newhead;
    }
    newhead->next = head;
    head = newhead;
}

bool insert_position(Node *&head, Node *&tail, int id, int val)
{
    if (id < 0)
    {
        return false;
    }
    Node *newnode = new Node(val);
    Node *tmp = head;

    if (id == 0)
    {
        insert_head(head, tail, val);
        return true;
    }

    for (int i = 0; i < id - 1; i++)
    {
        if (tmp == NULL)
        {

            delete newnode;
            return false;
        }
        tmp = tmp->next;
    }

    if (tmp == NULL)
    {

        delete newnode;
        return false;
    }

    newnode->next = tmp->next;

    if (tmp == tail)
    {
        tail = newnode;
    }

    tmp->next = newnode;
    return true;
}

void print_linked_list(Node *head)
{
    Node *tmp = head;

    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
}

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
int main()
{

    Node *head = NULL;
    Node *tail = NULL;

    int val;

    while (cin >> val && val != -1)
    {
        insert_tail(head, tail, val);
    }

    int q;
    cin >> q;

    while (q--)
    {
        int id, val;
        cin >> id >> val;
        if (insert_position(head, tail, id, val))
        {
            print_linked_list(head);
            cout << endl;
        }
        else
        {
            cout << "Invalid" << endl;
        }
    }
    
    return 0;
}
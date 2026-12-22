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

void delete_pos(Node* head,Node* &tail ,int index){
   
    Node* tmp= head;
    for(int i=0;i<index-1;i++){
       tmp=tmp->next;
    }
    Node* deleteNode = tmp->next;
    tmp->next = tmp->next->next;//NULL
    delete deleteNode;
    tail=tmp;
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
    cout << "Tail "<<tail->val << endl;
    delete_pos(head,tail,3);
    print_linked_list(head) ;
   
    cout << "Tail "<<tail->val << endl;
    return 0;
}
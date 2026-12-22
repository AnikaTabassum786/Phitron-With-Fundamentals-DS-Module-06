// Take two singly linked lists as input and check if their sizes are same or not.

// Sample Input
// Sample Output
// 2 1 5 3 4 9 -1
// 1 2 3 4 5 6 -1
// YES
// 5 1 4 5 -1
// 5 1 4 -1
// NO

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

void insert_tail1(Node *&head1, Node *&tail1, int val)
{
    Node *newNode1 = new Node(val);

    if (head1 == NULL)
    {
        head1 = newNode1;
        tail1 = newNode1;
        return;
    }

    tail1->next = newNode1;
    tail1 = newNode1;
}

void insert_tail2(Node *&head2, Node *&tail2, int val)
{
    Node *newNode2 = new Node(val);

    if (head2 == NULL)
    {
        head2 = newNode2;
        tail2 = newNode2;
        return;
    }

    tail2->next = newNode2;
    tail2 = newNode2;
}

int print_linked_list1(Node *head,int &count)
{
    Node *tmp = head;

    while (tmp != NULL)
    {
        
        tmp = tmp->next;
        count++;
    }
    return count;
   
}

int print_linked_list2(Node *head2,int &count)
{
    Node *tmp = head2;

    while (tmp != NULL)
    {
        // cout << tmp->val << " ";
        tmp = tmp->next;
        count++;       
    }
     return count;
}

int main()
{

    Node *head1 = NULL;
    Node *tail1 = NULL;

    Node *head2 = NULL;
    Node *tail2 = NULL;

    int val;

    while (true)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_tail1(head1, tail1, val);
    }

    while (true)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_tail2(head2, tail2, val);
    }

    int count1=0;
    int count2=0;
    print_linked_list1(head1,count1);
    print_linked_list2(head2,count2);

    if(count1==count2){
cout<< "YES";
    }
    else{
      cout <<  "NO";
    }

    return 0;
}
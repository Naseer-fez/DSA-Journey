#include <iostream>
#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *prev;
    node *next;
    node(int x) : data(x),
                  prev(nullptr),
                  next(nullptr) {}
    node(int x, node *prevptr) : data(x), prev(prevptr), next(nullptr) {}
};

void traverseLinkedlist(node *root)
{
    if (root == nullptr)
        return;
    node *temp = root;
    while (temp != nullptr)
    {

        std::cout << temp->data << "    ";
        temp = temp->next;
    }
}
void createlinkedlist(node **root, int arr[], int n)
{
    *(root) = new node(arr[0]);
    node *temp = *(root);
    for (size_t i = 1; i < n; i++)
    {
        // node *temp = root;
        temp->next = new node(arr[i], temp);
        temp = temp->next;
    }
}
// fast and slow pointer
void removenode(node *root, int key)
{
    node *temp = root;
    node *fast = temp, *slow = temp;
    for (int i = 0; i < key; i++)
    {
        if (fast->next == nullptr)
            return; // meanig that we have less then the key elemnts
        fast = fast->next;
    }
    // node *slow=fast;

    while (fast->next != nullptr)
    {
        fast = fast->next;
        slow = slow->next;
    }
    // cout<<fast->data<<"[]"<<slow->data;
    slow->next = (slow->next)->next;//simple can use another varilabe to delete the data
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    node *nd1;
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    createlinkedlist(&nd1, arr, n);
    removenode(nd1, 3);
    traverseLinkedlist(nd1);
}
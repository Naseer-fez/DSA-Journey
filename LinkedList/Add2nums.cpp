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

int getSum(node *root)
{
    if (root == nullptr)
        return 0;
    return root->data + (10 * getSum(root->next));
}

void sumoftwo(node *nd1, node *nd2, node **root)
{
    int s1 = getSum(nd1);
    int s2 = getSum(nd2);
    int sum = s1 + s2;
    int total = sum;
    // 1425
    int n = 10;
    *root = nullptr;
    node *temp = nullptr;
    while (total > 0)
    {
        int value=total%10;
        total /=10;
        node *newnode= new node(value);
        if(*root ==nullptr){
            *root=newnode;
            temp=newnode;
            continue;
        }
        temp->next=newnode;
        temp=temp->next;

    }

    return;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    node *nd1, *nd2;
    int arr[] = {2, 4, 6};
    int arr2[] = {3, 8, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int n2 = sizeof(arr2) / sizeof(arr[0]);
    createlinkedlist(&nd1, arr, n);
    createlinkedlist(&nd2, arr2, n2);
    node *root;
    sumoftwo(nd1, nd2, &root);
    traverseLinkedlist(root);
}
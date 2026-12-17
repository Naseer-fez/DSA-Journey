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

void OddEven_v1(node *root, node **newnode)
{
    *newnode = new node(root->data);
    node *odd = *newnode, *even = *newnode;
    node *temp = root->next;
    int index = 2;
    while (temp != nullptr)
    {
        if (index % 2 == 0)
        {
            even->next = new node(temp->data);
            even = even->next;
        }
        else
        {
            node *sample = odd->next;
            odd->next = new node(temp->data);
            odd = odd->next;
            odd->next = sample;
        }

        temp = temp->next;
        index++;
    }
}
void OddEven(node *root){

    node *odd=root;
    node *even=root->next;
    node *eventail=even;
    while (even&&even->next)
    {
        odd->next=even->next;
        odd=odd->next;
        //odd is done
        even->next=odd->next;
        even=even->next;

    }
    odd->next=eventail;    
    // traverseLinkedlist(&root);

}


int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    node *nd1, *newnode;
    int arr[] = {1, 3, 4, 2, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    createlinkedlist(&nd1, arr, n);
    // OddEven(nd1, &newnode);
    // traverseLinkedlist(newnode);
    OddEven(nd1);
    traverseLinkedlist(nd1);
}
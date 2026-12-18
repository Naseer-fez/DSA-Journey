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
void sort(node **root)
{

    node *temp = *root;
    node *arr[3] = {nullptr}; // zero index,one and 2
    node *tail[3] = {nullptr};
    while (temp != nullptr)
    {
        node *next = temp->next;
        int data = temp->data;
        // node *sample = temp;
        // cout<<"The data is :"<<data<<"\n";
        temp->next=nullptr;
        if (arr[data] == nullptr)
        {
            arr[data] = temp;
            tail[data] = temp;
        }
        else
        {

            tail[data]->next = temp;
            tail[data] =temp;
        }
        temp = next;
    }

(*root) = arr[0];

tail[0]->next = arr[1];
tail[1]->next = arr[2];
tail[2]->next = nullptr;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    node *nd1;
    int arr[] = {2, 1, 1, 2, 0, 1, 0, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    createlinkedlist(&nd1, arr, n);
    sort(&nd1);
    traverseLinkedlist(nd1);
}
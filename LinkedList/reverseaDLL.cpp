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
        temp->next = new node(arr[i],temp);
        temp = temp->next;
    }
}

void doublelinkedliststck(node *root)
{
    std::stack<int> st;
    node *temp = root;
    while (temp != nullptr)
    {
        st.push(temp->data);

        temp = temp->next;
    }
    // reverse the operations
    temp = root;
    while (temp != nullptr)
    {
        temp->data = st.top();
        temp = temp->next;
        st.pop();
    }
}

void doublelinkedlistOpt(node **root)
{
    node *temp = *root;

    while (temp != nullptr)
    {
        node *backup = temp->next;

        temp->next = temp->prev;
        temp->prev = backup;

        if (backup == nullptr)
            break;

        temp = backup;
    }

    *root = temp;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    node *root;
    int arr[] = {4, 3, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    createlinkedlist(&root, arr, n);
    traverseLinkedlist(root);
    cout << "\nReverse :\n";
    // doublelinkedliststck(root);
    doublelinkedlistOpt(&root);
    traverseLinkedlist(root);
    return 0;
}
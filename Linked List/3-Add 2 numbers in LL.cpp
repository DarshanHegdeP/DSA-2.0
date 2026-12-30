#include <bits/stdc++.h>
using namespace std;

// Basic node class
class Node
{
public:
    int data;
    Node *next;

    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};

// Convert Array to LL
Node *convertArr2LL(vector<int> &arr)
{
    Node *head = new Node(arr[0]);
    Node *mover = head;

    for (int i = 1; i < arr.size(); i++)
    {
        Node *temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

// Print all elements of LL
void print(Node *head)
{
    Node *temp = head;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}


Node* addNumbers(Node* head1, Node* head2) {
    Node* t1 = head1;
    Node* t2 = head2;

    Node* dummy = new Node(-1);
    Node* current = dummy;

    int carry = 0;

    while (t1 != nullptr || t2 != nullptr || carry) {

        int sum = carry;

        if (t1) {
            sum += t1->data;
            t1 = t1->next;
        }

        if (t2) {
            sum += t2->data;
            t2 = t2->next;
        }

        carry = sum / 10;
        sum = sum % 10;

        current->next = new Node(sum);
        current = current->next;
    }
    delete dummy;

    return  dummy->next;
}

int main()
{
    vector<int> arr1 = {3, 5};
    vector<int> arr2 = {1, 1, 1, 1};
    Node *head1 = convertArr2LL(arr1);
    Node *head2 = convertArr2LL(arr2);

    Node *finalHead = addNumbers(head1, head2);
    print(finalHead);

    return 0;
}

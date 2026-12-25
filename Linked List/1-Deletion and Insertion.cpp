// O(n)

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

// Remove the first element in LL or remove head
Node *removeHead(Node *head)
{
    if (head == nullptr)
    {
        return nullptr;
    }
    Node *temp = head;
    head = head->next;
    delete temp;
    return head;
}

// Remove the tail of LL
Node *removeTail(Node *head)
{
    if (head == nullptr || head->next == nullptr)
        return nullptr;

    Node *temp = head;
    while (temp->next->next != nullptr)
    {
        temp = temp->next;
    }
    temp->next = nullptr;
    free(temp->next);
    return head;
}

// Delete kth element of LL
Node* removeK(Node* head, int k)
{
    if(head == nullptr || k <= 0)
        return head;

    if(k == 1)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }

    Node* prev = nullptr;
    Node* temp = head;
    int count = 1;

    while(temp != nullptr)
    {
        if(count == k)
        {
            prev->next = temp->next;
            delete temp;
            break;
        }

        prev = temp;
        temp = temp->next;
        count++;
    }

    return head;
}

// Remove the element which has v value
Node *removeEl(Node *head, int val)
{
    if (head == nullptr)
        return head;
    if (head->data == val)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    Node *temp = head;
    Node *prev = nullptr;
    while (temp != nullptr)
    {
        if (temp->data == val)
        {
            prev->next = temp->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }

    return head;
}

// Insert at head
Node *insertHead(Node *head, int val)
{ // O(1)
    Node *temp = new Node(val);
    temp->next = head;
    return temp;
}

// Insert at end
Node *insertTail(Node *head, int val)
{
    Node *temp = new Node(val);
    if (head == nullptr)
        return temp;
    Node *mover = head;
    while (mover->next != nullptr)
    {
        mover = mover->next;
    }
    mover->next = temp;
    return head;
}
// Insert at Kth position
Node *insertK(Node *head, int k, int val)
{
    if (head == nullptr)
    {
        if (k == 1)
            return new Node(val);
        else
            cout << "Wrong position" << endl;
        return head;
    }
    if (k == 1)
    {
        Node *temp = new Node(val);
        temp->next = head;
        return temp;
    }
    int count = 0;
    Node *temp = head;
    while (temp != nullptr)
    {
        count++;
        if (count == k - 1)
        {
            Node *element = new Node(val);
            element->next = temp->next;
            temp->next = element;
            break;
        }
        temp = temp->next;
    }

    return head;
}
// Insert the element before value x
Node *insertVal(Node *head, int val, int x)
{
    if (head == nullptr)
        return head;
    if (head->data == val)
    {
        Node *temp = new Node(x);
        temp->next = head;
        return temp;
    }
    Node *temp = head;
    while (temp->next != nullptr)
    {
        if (temp->next->data == val)
        {
            Node *el = new Node(x);
            el->next = temp->next;
            temp->next = el;
            return head;
        }
        temp = temp->next;
    }

    return head;
}

int main()
{
    // =========================
    // DELETION OPERATIONS
    // =========================

    // Remove Head
    vector<int> arr = {1, 3, 4, 5};
    Node *head1 = convertArr2LL(arr);
    head1 = removeHead(head1);
    print(head1);

    // Remove Tail
    vector<int> arr2 = {1, 3, 4, 5};
    Node *head2 = convertArr2LL(arr2);
    head2 = removeTail(head2);
    print(head2);

    // Remove kth element
    vector<int> arr3 = {1, 3, 5, 6};
    Node *head3 = convertArr2LL(arr3);
    head3 = removeK(head3, 3);
    print(head3);

    head3 = removeK(head3, 2);
    print(head3);

    // Remove element with a given value
    vector<int> arr5 = {16, 6, 1, 2};
    Node *head5 = convertArr2LL(arr5);
    head5 = removeEl(head5, 4);
    print(head5);

    head5 = removeEl(head5, 16);
    print(head5);

    // =========================
    // INSERTION OPERATIONS
    // =========================

    // Insert at Head
    vector<int> arr6 = {1, 3, 4, 5};
    Node *head6 = convertArr2LL(arr6);
    head6 = insertHead(head6, 10);
    print(head6);

    // Insert at Tail
    vector<int> arr7 = {1, 3, 4, 5};
    Node *head7 = convertArr2LL(arr7);
    head7 = insertTail(head7, 10);
    print(head7);

    // Insert at Kth Position
    vector<int> arr8 = {1, 3, 4, 5};
    Node *head8 = convertArr2LL(arr8);
    head8 = insertK(head8, 3, 10);
    print(head8);

    // Insert before a given value
    vector<int> arr9 = {1, 3, 4, 5};
    Node *head9 = convertArr2LL(arr9);
    head9 = insertVal(head9, 4, 3);
    print(head9);

    return 0;
}
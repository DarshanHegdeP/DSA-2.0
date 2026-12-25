#include <bits/stdc++.h>
using namespace std;

class Node{
   public:
   int data;
   Node *next,*prev;
   Node(){
      this->data =0;
      next=NULL;
      prev=NULL;
   }
   Node(int data){
      this->data=data;
      this->next=NULL;
      this->prev=NULL;
   }
   Node(int data, Node* next,Node*prev){
      this->data=data;
      this->next=next;
      this->prev=prev;
   }
};

// Use stack O(2n) time and O(n) space
// First traversal = Place every el in stack
// Second traversal = place stack top in el position from first

Node *reverseLL(Node *head)
{
    Node *temp = head;
    stack<int> s;

    // First traversal: push all elements
    while (temp != nullptr)
    {
        s.push(temp->data);
        temp = temp->next;
    }

    // Reset temp to head
    temp = head;

    // Second traversal: replace data
    while (temp != nullptr)
    {
        temp->data = s.top();
        s.pop();
        temp = temp->next;
    }

    return head;
}

// Time : O(n) and space O(1)
//Method 2:
Node* reverseDLL(Node* head){
   if(head==nullptr || head->next == nullptr) return head;
   Node* current= head;
Node* back= NULL;
   while(current!=nullptr){
      back= current->prev;
      current->prev=current->next;
      current->next=back;
      current=current->prev;
   }
   return back->prev;
}
int main()
{
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->prev = head;

    head->next->next = new Node(3);
    head->next->next->prev = head->next;

    head->next->next->next = new Node(4);
    head->next->next->next->prev = head->next->next;

    cout << "Original DLL: ";
    Node* temp = head;

    while(temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    head = reverseDLL(head);

    cout << "\nReversed DLL: ";
    temp = head;

    while(temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
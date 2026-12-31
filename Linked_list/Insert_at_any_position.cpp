#include <bits/stdc++.h>
using namespace std;

class Node
{
    public:
          int val;
          Node* next;

    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};

void insert_at_any(Node* &head,int val,int idx){
    Node* newnod=new Node(val);
    Node* tmp=head;
    for (int i=1;i<idx;i++){
        tmp=tmp->next;
    }
    newnod->next=tmp->next;
    tmp->next=newnod;
    
}
void print_linked_list(Node* head){
   Node* tmp=head;
   while (tmp!=NULL)
   {
    cout<<tmp->val<<endl;
    tmp=tmp->next;
   
   }
}
int main()
{
    Node* head=new Node(200);
    Node* a=new Node(20);
    Node* b=new Node(100);

    head->next=a;
    a->next=b;
    insert_at_any(head,30,2);
    print_linked_list(head);
    return 0;
}

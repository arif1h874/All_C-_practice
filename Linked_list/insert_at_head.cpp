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

void head_insert(Node* &head,int val){
    Node* newnod=new Node(val);
    newnod->next=head;
    head=newnod;
}
void print_linked_list(Node* head){
   Node* tmp=head;
   while (tmp!=NULL)
   {
    cout<<tmp->val<<endl;
    tmp=tmp->next;
   
}
}
int main(){
    Node* head=new Node(200);
    Node* a=new Node(20);
    Node* b=new Node(100);

    head->next=a;
    a->next=b;
    head_insert(head,100);
    print_linked_list(head);

    

    return 0;
}

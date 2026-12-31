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

void tail_insert(Node* &head,Node* &tail,int val){
    Node* newnod=new Node(val);

    if (head==NULL){
        head=newnod;
        return;
    }
   
    tail->next=newnod;
    tail=tail->next;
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
    Node* tail=new Node(100);
    

    head->next=a;
    a->next=tail;
    tail_insert(head,tail,100);
    print_linked_list(head);

    

    return 0;
}

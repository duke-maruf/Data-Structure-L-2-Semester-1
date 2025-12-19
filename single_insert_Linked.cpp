#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int val)
        {
        data=val;
        next=NULL;

        }

};
 void insertHed(Node* &head,int val)
 {
     Node* n=new Node(val);
     n->next=head;
     head=n;
 }
 void insertTail(Node* &head,int val){
 Node* n= new Node(val);
 if(head==NULL){
 head=n;
 return;

 }

 Node* temp=head;
 while(temp->next!=NULL){
 temp=temp->next;
 }

 temp->next=n;
 }
 bool search(Node* head,int key){
     Node* temp=head;
 while(temp!=NULL){
   if(temp->data==key)
   {
    return true;
   }
   temp=temp->next;
 }
 return false;
 }
 void print(Node*head){
 Node* temp=head;
 while(temp!=NULL){
 cout<<temp->data<<"->";
 temp=temp->next;
 }
 cout<<endl;

 }
int main(){
Node* head=NULL;

insertTail(head,1);
insertTail(head,2);
insertTail(head,3);
insertHed(head,8);

print(head);
cout<<search(head,1);
return 0;
}

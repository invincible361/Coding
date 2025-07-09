#include<iostream>
using namespace std;
struct node{
    int data;
    node* next=NULL;
    node* prev=NULL;
};
class doublelinkedlist{
    node* head=NULL;
    node* prev=NULL;
    node* curr;
    public:
    
    void insert()
    {
        cout<<"enter data ";
        int data;
        cin>>data;
        node *newnode=new node();
        newnode->data=data;
        
    
        if(head==NULL){
            head=newnode;
            prev=head;
            
        }
        else{
            newnode->prev=curr;
            curr->next=newnode;
            curr=newnode;

        }
    }
    void display(){
        node* temp=head;
        cout<<"traversing from front"<<endl;
        while(temp!=NULL){
            cout<<temp->data;
            temp=temp->next;
        }
        cout<<"traversing from back"<<endl;
        while(temp!=NULL){
            cout<<temp->data;
            temp=temp->next;
        }
    }
};
int main()
{
    doublelinkedlist l;
    l.insert();
    l.insert();
    l.display();
    
    return 0;
}
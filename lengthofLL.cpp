#include <iostream>
#include <vector>
using namespace std;

struct Node{
public:
    int data;
    Node *next;

public:
    Node(int data1, Node *next1)
    {
        data = data1;
        next = next1;
    }
    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};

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

int length(Node* head){
    int count=0;
    Node* temp=head;
    while (temp)
    {
        temp=temp->next;
        count+=1;
    }
    return count;
}

Node *removesHead(Node *head){
    if(head==NULL) return head;
    Node *temp= head;
    head=head->next;
    delete temp;
    return head;
}

Node* removesTail(Node *head){
    if(head==NULL || head->next==NULL){
        return NULL;
    }
    Node *temp=head;
    while(temp->next->next){
        temp=temp->next;
    }
    delete temp->next;
    temp->next=NULL;
    return head;
}

void print(Node *head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }cout<<endl;
}

Node* removeK(Node* head, int k){
    if(head==NULL){return head;}
    if(k==1){
        Node *temp=head;
        head=head->next;
        delete temp;
        return head;
    }
    int cnt=0;
    Node *temp=head;
    Node *prev=NULL;
    while(temp){
        cnt++;
        if(cnt==k){
            prev->next=prev->next->next;
            delete(temp);
            break;
        }
        prev=temp;
        temp=temp->next;
    }
    return head;
}

Node* removeEl(Node* head, int k){
    if(head==NULL){return head;}
    if(head->data==k){
        Node *temp=head;
        head=head->next;
        delete temp;
        return head;
    }
    Node *temp=head;
    Node *prev=NULL;
    while(temp){
        if(k==temp->data){
            prev->next=prev->next->next;
            delete(temp);
            break;
        }
        prev=temp;
        temp=temp->next;
    }
    return head;
}

Node *insertHead(Node *head, int k){
    return new Node(k,head);
}

Node *insertTail(Node *head, int k){
    if(head==NULL){
        return new Node(k);
    } 
    Node *temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    Node * newNode= new Node(k);
    temp->next=newNode;
    return head;
}

Node *insertEl(Node *head, int val, int k){
    if (head == NULL) {
    if (k == 1) {
        return new Node(val);   
    } 
    else {
        return head;          
    }}
    if(k==1){
        return new Node(val,head);
    } 
    int cnt=1;
    Node *temp=head;
    while(temp!=NULL){
        cnt++;
        if(cnt==k ){
            break;
        }
        temp=temp->next;
    }
    if(cnt<k){
        return head;
    }
    Node * newNode= new Node(val);
    newNode->next=temp->next;
    temp->next=newNode;
    return head;
}

Node *insertElBeforeVal(Node *head, int el, int val){
    if (head == NULL) {
    return head; 
    }
    if(head->data==val){
        return new Node(el,head);
    } 
    Node *temp=head;
    while(temp!=NULL){
        if(temp->next->data==val){
            break;
        }
        temp=temp->next;
    }
    Node * newNode= new Node(el);
    newNode->next=temp->next;
    temp->next=newNode;
    return head;
}


int main()
{
    vector<int> arr = {1,2,3,4};
    Node *head = convertArr2LL(arr);
    head=insertElBeforeVal(head,60,3);
    print(head);
}

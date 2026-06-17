#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int val, Node* ptr){
        data = val;
        next = ptr;
    }

    Node(int val){
        data = val;
        next = nullptr;
    }
};

void print(Node* a){
    auto temp = a;
    while(temp){
        cout << temp->data << " ";
        temp = temp->next;
    }
}

Node* array_to_ll(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;

    for(int i=1; i < arr.size(); i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

Node* removesHead(Node* a){
    Node* temp = a;
    a = a->next;
    delete temp;
    return a;
}

Node* removeTail(Node* b){
    Node* head = b;
    if(head == nullptr || head -> next == nullptr){
        return nullptr;
    }
    Node* temp = head;
    while(temp->next->next != nullptr){
        temp = temp -> next;
    }

    delete temp->next;
    temp->next = nullptr;
    return head;
}

Node* deletek(Node* c, int k){
    Node* head = c;
    Node* temp = head;
    if(head == nullptr || head -> next == nullptr){
        return nullptr;
    }
    int cntr = 0;
    while(temp != nullptr){
        cntr += 1;
        if(cntr == k){
            Node* kth = temp->next;
            temp-> next = temp->next->next;
            delete kth;
        }
        temp  = temp ->next;
    }
    return head;
}

Node* insertHead(Node* c , int k){
    Node* new_head = new Node(k,c);
    return new_head;
}
Node* insertTail(Node* c, int k){
    Node* temp = c;
    Node* n = new Node(k);

    if(c == nullptr){
        return n;
    }
    while(temp->next != nullptr){
        temp = temp->next;
    }
    temp->next = n;
    return c;
}

Node* insertatk(Node* c, int n, int k){
    if(c == nullptr){
        if(k == 1){
            return new Node(n);
        }
        else{
            return c;
        }
    }
    if(k==1){
        Node* new_head = new Node(n,c);
        return new_head;
    }
    
    int cnt =0;
    Node* temp = c;
    Node* add = new Node(n);
    while(temp != nullptr){
        cnt++;
        if(k-1 == cnt){
            add->next = temp->next;
            temp->next = add;
        }
        temp = temp->next;
    }
    return c;
}
int main(){
    vector<int> a = {1,2,5,6,7};
    auto head = array_to_ll(a);

    print(insertatk(head ,25, 3));
}
#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* back;

    Node(int val, Node* ptr, Node* pre){
        data = val;
        next = ptr;
        back = pre;
    }

    Node(int val){
        data = val;
        next = nullptr;
        back = nullptr;
    }
};

void print(Node* c){
    auto temp = c;

    while(temp != nullptr){
        cout << temp->data << " ";
        temp = temp->next;
    }
}

Node* vectortodll(vector<int> a){
    Node* head = new Node(a[0]);
    Node* prev = head;

    for(int i=1; i<a.size(); i++){
        Node* cur = new Node(a[i], nullptr, prev);
        prev->next = cur;
        prev = prev->next;
    }
    return head;
}

Node* delete_head(Node* c){
    if(c == nullptr || c->next == nullptr){
        return nullptr;
    }

    Node* temp = c;
    Node* new_head = temp->next;
    new_head->back = nullptr;
    delete temp;
    return new_head;
}

Node* delete_tail(Node* c){
    if(c == nullptr || c->next == nullptr){
        return nullptr;
    }
    Node* temp = c;
    while(temp->next->next != nullptr){
        temp = temp->next;
    }
    Node* tail = temp->next;
    temp->next = nullptr;
    delete tail;
    return c;
}

Node* delete_kth(Node* c,int k){
    int cnt = 0;
    Node* temp = c;

    if(c == NULL){
        return NULL;
    }

    while(temp != NULL){
        cnt++;
        if(cnt == k) break;
        temp = temp->next;
    }

    Node* prev = temp->back;
    Node* front = temp->next;

    prev->next = front;
    front->back = prev;

    if(prev == NULL && front == NULL){
        return NULL;
    }
    if(prev == NULL){
        return delete_head(c);
    }
    if(front == NULL){
        return delete_tail(c);
    }

    temp->back = nullptr;
    temp->next = nullptr;
    delete temp;
    return c;
}

int main(){
    vector<int> a = {1,2,3,4,5};
    Node* head = vectortodll(a);

    print(delete_kth(head,5));
}
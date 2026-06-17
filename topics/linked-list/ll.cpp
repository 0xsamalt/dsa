#include<bits/stdc++.h>
using namespace std;


class Node{
    public:
    int data;
    Node* next;


    Node(int val){
        data = val;
        next = nullptr;
    }

    Node(int val, Node* ptr){
        data = val;
        next = ptr;
    }
};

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

int checkIfPresent(Node* head, int target){
    Node* temp = head;
    while (temp){
        if(temp -> data == target){
            return 1;
        }
    }
    return 0;
}


int main(){
    vector<int> a = {1,2,4,5,6};
    auto h_ptr = array_to_ll(a);
    cout << h_ptr->data << endl;

    Node* temp = h_ptr;
    while(temp){
        cout<< temp->data << " ";
        temp = temp->next;
    }
    cout << checkIfPresent(h_ptr, 7) << endl;
}
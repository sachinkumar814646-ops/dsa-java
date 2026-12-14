#include<iostream>
#include<algorithm>

using namespace std;

class Node{
    public: 
     int data;
      Node* left;
      Node* right;

    Node (int value){
        data = value;
        left = nullptr;
        right = nullptr;
    }  
};

class linkedlist{
    public:
     Node* head;

    linkedlist(){
        head =  nullptr;
    } 

    void insertAtEnd(int value){
        Node* newNode = new Node(value);

        if(head == nullptr){
            head = newNode;
            return;
        }

        Node* temp =  head;

        while(temp->right != nullptr){
            temp =  temp->right;
        }

        temp->right = newNode;
    }

    void display(){
        Node* temp = head;

        while(temp != nullptr){
            cout << temp->data << "->";
            temp = temp->right;
        }

        cout << "NULL" << endl;
    }
};


int main(){
    linkedlist list;

    list.insertAtEnd(19);
    list.insertAtEnd(20);
    list.insertAtEnd(30);
    list.insertAtEnd(40);

    list.display();

    return 0;
}
#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int value){
        data =  value;
        left = nullptr;
        right = nullptr;
    }

    void displaypreorder(Node* root){
        if(root == nullptr){
            return;
        }

        cout << root->data << endl;
        displaypreorder(root->left);
        displaypreorder(root->right);
    }

    void displayinorder(Node* root){
        if(root ==nullptr){
            return ;
        }
        displayinorder(root->left);
        cout << root->data << endl;
        displayinorder(root->right);
    }

    void displaypostorder(Node* root){
        if( root == nullptr){
            return
        }

        displaypostorder(root->left);
        displaypostorder(root->right);
        cout<< root->data << endl;
    }

    void displaylevelorder(Node* root){
        if(root == nullptr){
            return
        }

        queue<Node*>q;

        q.push(root);

        while(!q.empty()){
            Node* current =  q.front();
            q.pop();

            cout << current->data << " ";

            if(current->left != nullptr){
                q.push(current->left);
            }

            if(current->right != nullptr){ 
                q.push(current->right);
            }
        }
    }
};

int main(){
    Node* root = new Node(10); 
    root->left = new Node(20);
    root->right =  new Node(30);
    root->left->left = new Node(40);
    root->left->right = new Node(50);

    cout << "Preorder Traversal:" << endl;
    root->displaypreorder(root);

    cout << "\nInorder Traversal:" << endl;
    root->displayinorder(root);

    cout << "\nPostorder Traversal:" << endl;
    root->displaypostorder(root);

    cout << "\nLevel Order Traversal:" << endl;
    root->displaylevelorder(root);

    return 0;
}









#include <iostream>
using namespace std;

class MaxHeap {

    int arr[100];
    int size;
    int capacity;

public:

    MaxHeap() {
        size = 0;
        capacity = 100;
    }

    // Insert element
    void insert(int value) {

        if (size == capacity) {
            cout << "Heap is full\n";
            return;
        }

        arr[size] = value;

        int index = size;
        size++;

        // Heapify Up
        while (index > 0) {

            int parent = (index - 1) / 2;

            if (arr[parent] < arr[index]) {

                swap(arr[parent], arr[index]);

                index = parent;
            }
            else {
                break;
            }
        }
    }

    // Get maximum element
    int getMax() {

        if (size == 0) {
            cout << "Heap is empty\n";
            return -1;
        }

        return arr[0];
    }

    // Delete maximum element
    void deleteMax() {

        if (size == 0) {
            cout << "Heap is empty\n";
            return;
        }

        arr[0] = arr[size - 1];
        size--;

        heapify(0);
    }

    // Heapify Down
    void heapify(int index) {

        int largest = index;

        int left = 2 * index + 1;
        int right = 2 * index + 2;

        if (left < size && arr[left] > arr[largest]) {
            largest = left;
        }

        if (right < size && arr[right] > arr[largest]) {
            largest = right;
        }

        if (largest != index) {

            swap(arr[index], arr[largest]);

            heapify(largest);
        }
    }

    // Display heap
    void display() {

        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {

    MaxHeap h;

    h.insert(10);
    h.insert(30);
    h.insert(20);
    h.insert(50);
    h.insert(40);

    cout << "Max Heap: ";
    h.display();

    cout << "Maximum: " << h.getMax() << endl;

    h.deleteMax();

    cout << "After deleting maximum: ";
    h.display();

    return 0;
}

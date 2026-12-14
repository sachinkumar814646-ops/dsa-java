#include<iostream>
using namespace std;

int main(){
    int arr[] = {10,20,30,40,50};

    int n = 5;

    int first = arr[0];

    for(int i=0; i<n-1; i++){
        arr[i] = arr[i+1];
    }

     arr[n-1] = first;

     for(int i=0; i<n; i++){
        cout<< arr[i] << " ";
     }

     return 0;
}


#include <iostream>
using namespace std;

class Array{
    public:
       void moveFirstToLast(int arr[], int n){
        int first = arr[0];
        
        for(int i=0; i< n-1; i++){
            arr[i] = arr[i+1];
        }

        arr[n-1] = first;
       }

       void display(int arr[], int n){
        for(int i=0; i< n; i++){
            cout<< arr[i] <<" ";
        }
        cout<< endl;
       }
};

int main(){
    int arr[] = {10, 20, 30 ,40, 50};

    int n = sizeof(arr) / sizeof(arr[0]);;

    Array obj; 

    obj.moveFirstToLast(arr, n);
    obj.display(arr, n);
    obj.moveFirstToLast(arr, n);

    obj.display(arr,n);

    return 0;
}
#include <iostream>
#include <stdio>

using namespace std;

int main(){
    cout<< "hello world" << endl; 
    for(int i=0; i<10; i++){
        cout<< "checking the value of it " << i << endl;
    }

    for (int j=0; j<10; j++){
        for(int k=0; k<10; k++){
            cout << "checking two loops of it " << j << "-" << k << endl;
        } 
        cout << endl;
    }

    while(i < 10){
        cout << "hello world of it " << i;
        i++;
    }

    do {
        cout << "hello kaise ho welcome back of it " << i << endl;
    } while ( i < 10)
}
return 0;



class myworld{
    int hello ;
    float i;
    string myworld;

    myworld(){
        cout<< "hello world" << endl;
    }
    
    int kalkarege(){
        cout << "kal karege how to do it" << endl;
        cin>>hello;
        string>> myworld;
    }
}


class typemigrated implement myworld{
    
}






public class Main {

    // Function definition
    static void twoPointer(int[] arr, int target) {

        int left = 0;
        int right = arr.length - 1;

        while (left < right) {

            int sum = arr[left] + arr[right];

            if (sum == target) {
                System.out.println("Pair found: "
                        + arr[left] + ", " + arr[right]);
                return;
            }
            else if (sum < target) {
                left++;
            }
            else {
                right--;
            }
        }

        System.out.println("Pair not found");
    }

    public static void main(String[] args) {

        int[] arr = {1, 2, 4, 6, 8, 9};
        int target = 10;

        // Function call
        twoPointer(arr, target);
    }
}



















import java.util.*;

public class Main {

    static void bfs(
        ArrayList<ArrayList<Integer>> graph,
        int start,
        int vertices
    ) {

        boolean[] visited = new boolean[vertices];

        Queue<Integer> queue = new LinkedList<>();

        queue.add(start);
        visited[start] = true;

        while (!queue.isEmpty()) {

            int node = queue.poll();

            System.out.print(node + " ");

            for (int neighbor : graph.get(node)) {

                if (!visited[neighbor]) {

                    visited[neighbor] = true;

                    queue.add(neighbor);
                }
            }
        }
    }

    public static void main(String[] args) {

        int vertices = 4;

        ArrayList<ArrayList<Integer>> graph = new ArrayList<>();

        for (int i = 0; i < vertices; i++) {
            graph.add(new ArrayList<>());
        }

        graph.get(0).add(1);
        graph.get(0).add(2);

        graph.get(1).add(0);
        graph.get(1).add(3);

        graph.get(2).add(0);
        graph.get(2).add(3);

        graph.get(3).add(1);
        graph.get(3).add(2);

        // Function call
        bfs(graph, 0, vertices);
    }
}
























import java.util.*;

public class Main {

    static void dfs(
        ArrayList<ArrayList<Integer>> graph,
        int node,
        boolean[] visited
    ) {

        visited[node] = true;

        System.out.print(node + " ");

        for (int neighbor : graph.get(node)) {

            if (!visited[neighbor]) {

                dfs(graph, neighbor, visited);
            }
        }
    }

    public static void main(String[] args) {

        int vertices = 4;

        ArrayList<ArrayList<Integer>> graph = new ArrayList<>();

        for (int i = 0; i < vertices; i++) {
            graph.add(new ArrayList<>());
        }

        graph.get(0).add(1);
        graph.get(0).add(2);

        graph.get(1).add(0);
        graph.get(1).add(3);

        graph.get(2).add(0);
        graph.get(2).add(3);

        graph.get(3).add(1);
        graph.get(3).add(2);

        boolean[] visited = new boolean[vertices];

        // Function call
        dfs(graph, 0, visited);
    }
}


















import java.util.*;

class Node {

    int data;
    Node left, right;

    Node(int data) {
        this.data = data;
    }
}

public class Main {

    // Inorder: Left, Root, Right
    static void inorder(Node root) {

        if (root == null) return;

        inorder(root.left);

        System.out.print(root.data + " ");

        inorder(root.right);
    }

    // Preorder: Root, Left, Right
    static void preorder(Node root) {

        if (root == null) return;

        System.out.print(root.data + " ");

        preorder(root.left);

        preorder(root.right);
    }

    // Postorder: Left, Right, Root
    static void postorder(Node root) {

        if (root == null) return;

        postorder(root.left);

        postorder(root.right);

        System.out.print(root.data + " ");
    }

    // Level Order: BFS
    static void levelOrder(Node root) {

        if (root == null) return;

        Queue<Node> queue = new LinkedList<>();

        queue.add(root);

        while (!queue.isEmpty()) {

            Node current = queue.poll();

            System.out.print(current.data + " ");

            if (current.left != null)
                queue.add(current.left);

            if (current.right != null)
                queue.add(current.right);
        }
    }

    public static void main(String[] args) {

        Node root = new Node(1);

        root.left = new Node(2);
        root.right = new Node(3);

        root.left.left = new Node(4);
        root.left.right = new Node(5);

        root.right.left = new Node(6);
        root.right.right = new Node(7);

        System.out.print("Inorder: ");
        inorder(root);

        System.out.print("\nPreorder: ");
        preorder(root);

        System.out.print("\nPostorder: ");
        postorder(root);

        System.out.print("\nLevel Order: ");
        levelOrder(root);
    }
}

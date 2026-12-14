
import java.util.*;

// Node class
class Node {

    int data;
    Node left, right;

    Node(int data) {
        this.data = data;
        left = null;
        right = null;
    }
}

public class Main {

    // =================================
    // 1. NORMAL BINARY TREE INSERTION
    // =================================

    static Node insertNormal(Node root, int value) {

        if (root == null) {
            return new Node(value);
        }

        Queue<Node> q = new LinkedList<>();
        q.add(root);

        while (!q.isEmpty()) {

            Node current = q.poll();

            if (current.left == null) {
                current.left = new Node(value);
                break;
            } else {
                q.add(current.left);
            }

            if (current.right == null) {
                current.right = new Node(value);
                break;
            } else {
                q.add(current.right);
            }
        }

        return root;
    }

    // =================================
    // 2. NORMAL BINARY TREE SEARCH
    // =================================

    static boolean searchNormal(Node root, int target) {

        if (root == null) {
            return false;
        }

        if (root.data == target) {
            return true;
        }

        return searchNormal(root.left, target) ||
               searchNormal(root.right, target);
    }

    // =================================
    // 3. BST INSERTION
    // =================================

    static Node insertBST(Node root, int value) {

        if (root == null) {
            return new Node(value);
        }

        if (value < root.data) {
            root.left = insertBST(root.left, value);
        }
        else if (value > root.data) {
            root.right = insertBST(root.right, value);
        }

        return root;
    }

    // =================================
    // 4. BST SEARCH
    // =================================

    static boolean searchBST(Node root, int target) {

        if (root == null) {
            return false;
        }

        if (root.data == target) {
            return true;
        }

        if (target < root.data) {
            return searchBST(root.left, target);
        }

        return searchBST(root.right, target);
    }

    // =================================
    // 5. FIND MINIMUM IN BST
    // =================================

    static Node findMin(Node root) {

        while (root != null && root.left != null) {
            root = root.left;
        }

        return root;
    }

    // =================================
    // 6. FIND MAXIMUM IN BST
    // =================================

    static Node findMax(Node root) {

        while (root != null && root.right != null) {
            root = root.right;
        }

        return root;
    }

    // =================================
    // 7. BST DELETION
    // =================================

    static Node deleteBST(Node root, int key) {

        if (root == null) {
            return null;
        }

        if (key < root.data) {
            root.left = deleteBST(root.left, key);
        }
        else if (key > root.data) {
            root.right = deleteBST(root.right, key);
        }
        else {

            // No left child
            if (root.left == null) {
                return root.right;
            }

            // No right child
            if (root.right == null) {
                return root.left;
            }

            // Two children
            Node successor = findMin(root.right);

            root.data = successor.data;

            root.right = deleteBST(
                root.right, successor.data
            );
        }

        return root;
    }

    // =================================
    // 8. INORDER (LEFT ROOT RIGHT)
    // =================================

    static void inorder(Node root) {

        if (root == null) return;

        inorder(root.left);

        System.out.print(root.data + " ");

        inorder(root.right);
    }

    // =================================
    // 9. PREORDER (ROOT LEFT RIGHT)
    // =================================

    static void preorder(Node root) {

        if (root == null) return;

        System.out.print(root.data + " ");

        preorder(root.left);

        preorder(root.right);
    }

    // =================================
    // 10. POSTORDER (LEFT RIGHT ROOT)
    // =================================

    static void postorder(Node root) {

        if (root == null) return;

        postorder(root.left);

        postorder(root.right);

        System.out.print(root.data + " ");
    }

    // =================================
    // 11. LEVEL ORDER (BFS)
    // =================================

    static void levelOrder(Node root) {

        if (root == null) return;

        Queue<Node> q = new LinkedList<>();

        q.add(root);

        while (!q.isEmpty()) {

            Node current = q.poll();

            System.out.print(current.data + " ");

            if (current.left != null) {
                q.add(current.left);
            }

            if (current.right != null) {
                q.add(current.right);
            }
        }
    }

    // =================================
    // 12. TREE HEIGHT
    // =================================

    static int height(Node root) {

        if (root == null) {
            return 0;
        }

        return 1 + Math.max(
            height(root.left),
            height(root.right)
        );
    }

    // =================================
    // 13. VALIDATE BST
    // =================================

    static boolean isValidBST(
        Node root, long min, long max
    ) {

        if (root == null) {
            return true;
        }

        if (root.data <= min || root.data >= max) {
            return false;
        }

        return isValidBST(root.left, min, root.data) &&
               isValidBST(root.right, root.data, max);
    }

    // =================================
    // 14. MAIN FUNCTION
    // =================================

    public static void main(String[] args) {

        // NORMAL BINARY TREE
        Node normalRoot = null;

        normalRoot = insertNormal(normalRoot, 10);
        normalRoot = insertNormal(normalRoot, 20);
        normalRoot = insertNormal(normalRoot, 30);
        normalRoot = insertNormal(normalRoot, 40);
        normalRoot = insertNormal(normalRoot, 50);

        System.out.println("===== NORMAL BINARY TREE =====");

        System.out.print("Inorder: ");
        inorder(normalRoot);

        System.out.print("\nPreorder: ");
        preorder(normalRoot);

        System.out.print("\nPostorder: ");
        postorder(normalRoot);

        System.out.print("\nLevel Order: ");
        levelOrder(normalRoot);

        System.out.println("\nSearch 40: " +
            searchNormal(normalRoot, 40));

        System.out.println("Height: " +
            height(normalRoot));


        // BINARY SEARCH TREE
        Node bstRoot = null;

        bstRoot = insertBST(bstRoot, 50);
        bstRoot = insertBST(bstRoot, 30);
        bstRoot = insertBST(bstRoot, 70);
        bstRoot = insertBST(bstRoot, 20);
        bstRoot = insertBST(bstRoot, 40);
        bstRoot = insertBST(bstRoot, 60);
        bstRoot = insertBST(bstRoot, 80);

        System.out.println("\n===== BINARY SEARCH TREE =====");

        System.out.print("Inorder: ");
        inorder(bstRoot);

        System.out.print("\nPreorder: ");
        preorder(bstRoot);

        System.out.print("\nPostorder: ");
        postorder(bstRoot);

        System.out.print("\nLevel Order: ");
        levelOrder(bstRoot);

        System.out.println("\nSearch 60: " +
            searchBST(bstRoot, 60));

        System.out.println("Minimum: " +
            findMin(bstRoot).data);

        System.out.println("Maximum: " +
            findMax(bstRoot).data);

        System.out.println("Height: " +
            height(bstRoot));

        System.out.println("Valid BST: " +
            isValidBST(bstRoot,
                Long.MIN_VALUE, Long.MAX_VALUE));

        // Delete node
        bstRoot = deleteBST(bstRoot, 30);

        System.out.print("After Deletion: ");
        inorder(bstRoot);

        System.out.println();
    }
}


class SinglyLinkedList {

    class Node {
        int data;
        Node next;

        Node(int data) {
            this.data = data;
            this.next = null;
        }
    }

    Node head;

    // 1. Insert at beginning
    void insertFirst(int data) {
        Node newNode = new Node(data);

        newNode.next = head;
        head = newNode;
    }

    // 2. Insert at end
    void insertLast(int data) {
        Node newNode = new Node(data);

        if (head == null) {
            head = newNode;
            return;
        }

        Node temp = head;

        while (temp.next != null) {
            temp = temp.next;
        }

        temp.next = newNode;
    }

    // 3. Insert at specific position (0-based)
    void insertAt(int position, int data) {
        if (position < 0) {
            throw new IndexOutOfBoundsException();
        }

        if (position == 0) {
            insertFirst(data);
            return;
        }

        Node temp = head;

        for (int i = 0; i < position - 1; i++) {
            if (temp == null) {
                throw new IndexOutOfBoundsException();
            }
            temp = temp.next;
        }

        if (temp == null) {
            throw new IndexOutOfBoundsException();
        }

        Node newNode = new Node(data);
        newNode.next = temp.next;
        temp.next = newNode;
    }

    // 4. Delete first
    void deleteFirst() {
        if (head == null) return;

        head = head.next;
    }

    // 5. Delete last
    void deleteLast() {
        if (head == null) return;

        if (head.next == null) {
            head = null;
            return;
        }

        Node temp = head;

        while (temp.next.next != null) {
            temp = temp.next;
        }

        temp.next = null;
    }

    // 6. Delete at position (0-based)
    void deleteAt(int position) {
        if (position < 0 || head == null) {
            throw new IndexOutOfBoundsException();
        }

        if (position == 0) {
            deleteFirst();
            return;
        }

        Node temp = head;

        for (int i = 0; i < position - 1; i++) {
            if (temp.next == null) {
                throw new IndexOutOfBoundsException();
            }
            temp = temp.next;
        }

        if (temp.next == null) {
            throw new IndexOutOfBoundsException();
        }

        temp.next = temp.next.next;
    }

    // 7. Search
    int search(int key) {
        Node temp = head;
        int index = 0;

        while (temp != null) {
            if (temp.data == key) return index;

            temp = temp.next;
            index++;
        }

        return -1;
    }

    // 8. Display
    void display() {
        Node temp = head;

        while (temp != null) {
            System.out.print(temp.data + " -> ");
            temp = temp.next;
        }

        System.out.println("null");
    }

    // 9. Length
    int size() {
        int count = 0;
        Node temp = head;

        while (temp != null) {
            count++;
            temp = temp.next;
        }

        return count;
    }

    // 10. Reverse linked list
    void reverse() {
        Node prev = null;
        Node curr = head;

        while (curr != null) {
            Node nextNode = curr.next;

            curr.next = prev;

            prev = curr;
            curr = nextNode;
        }

        head = prev;
    }

    // 11. Find middle node
    int middle() {
        if (head == null) {
            throw new IllegalStateException("Empty list");
        }

        Node slow = head;
        Node fast = head;

        while (fast != null && fast.next != null) {
            slow = slow.next;
            fast = fast.next.next;
        }

        return slow.data;
    }

    // 12. Nth node from end (1-based)
    int nthFromEnd(int n) {
        if (n <= 0) throw new IllegalArgumentException();

        Node slow = head;
        Node fast = head;

        for (int i = 0; i < n; i++) {
            if (fast == null) {
                throw new IndexOutOfBoundsException();
            }
            fast = fast.next;
        }

        while (fast != null) {
            slow = slow.next;
            fast = fast.next;
        }

        return slow.data;
    }

    // 13. Detect cycle
    boolean hasCycle() {
        Node slow = head;
        Node fast = head;

        while (fast != null && fast.next != null) {
            slow = slow.next;
            fast = fast.next.next;

            if (slow == fast) return true;
        }

        return false;
    }

    // 14. Remove duplicates from sorted list
    void removeDuplicates() {
        Node temp = head;

        while (temp != null && temp.next != null) {
            if (temp.data == temp.next.data) {
                temp.next = temp.next.next;
            } else {
                temp = temp.next;
            }
        }
    }
}




public class Main {
    public static void main(String[] args) {

        SinglyLinkedList list = new SinglyLinkedList();

        list.insertFirst(30);
        list.insertFirst(20);
        list.insertFirst(10);

        list.insertLast(40);
        list.insertAt(2, 25);

        list.display();
        // 10 -> 20 -> 25 -> 30 -> 40 -> null

        System.out.println("Search: " + list.search(25));
        System.out.println("Size: " + list.size());
        System.out.println("Middle: " + list.middle());
        System.out.println("2nd from end: " + list.nthFromEnd(2));

        list.deleteFirst();
        list.deleteLast();
        list.deleteAt(1);

        list.display();

        list.reverse();
        list.display();
    }
}

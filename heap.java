
import java.util.Arrays;

class MinHeap {

    private int[] heap;
    private int size;
    private int capacity;

    // 1. Creation
    MinHeap(int capacity) {
        this.capacity = capacity;
        this.size = 0;
        this.heap = new int[capacity];
    }

    // 2. Parent index
    private int parent(int index) {
        return (index - 1) / 2;
    }

    // 3. Left child
    private int leftChild(int index) {
        return 2 * index + 1;
    }

    // 4. Right child
    private int rightChild(int index) {
        return 2 * index + 2;
    }

    // 5. Swap
    private void swap(int i, int j) {
        int temp = heap[i];
        heap[i] = heap[j];
        heap[j] = temp;
    }

    // 6. Check empty
    boolean isEmpty() {
        return size == 0;
    }

    // 7. Check full
    boolean isFull() {
        return size == capacity;
    }

    // 8. Insert
    void insert(int value) {

        if (isFull()) {
            System.out.println("Heap is full");
            return;
        }

        heap[size] = value;

        heapifyUp(size);

        size++;
    }

    // 9. Heapify Up
    private void heapifyUp(int index) {

        while (index > 0) {

            int parentIndex = parent(index);

            if (heap[index] < heap[parentIndex]) {

                swap(index, parentIndex);

                index = parentIndex;

            } else {
                break;
            }
        }
    }

    // 10. Get minimum
    int getMin() {

        if (isEmpty()) {
            throw new IllegalStateException("Heap is empty");
        }

        return heap[0];
    }

    // 11. Delete minimum
    int deleteMin() {

        if (isEmpty()) {
            throw new IllegalStateException("Heap is empty");
        }

        int min = heap[0];

        heap[0] = heap[size - 1];

        size--;

        if (size > 0) {
            heapifyDown(0);
        }

        return min;
    }

    // 12. Heapify Down
    private void heapifyDown(int index) {

        while (true) {

            int smallest = index;

            int left = leftChild(index);
            int right = rightChild(index);

            if (left < size &&
                heap[left] < heap[smallest]) {

                smallest = left;
            }

            if (right < size &&
                heap[right] < heap[smallest]) {

                smallest = right;
            }

            if (smallest == index) {
                break;
            }

            swap(index, smallest);

            index = smallest;
        }
    }

    // 13. Search
    int search(int value) {

        for (int i = 0; i < size; i++) {

            if (heap[i] == value) {
                return i;
            }
        }

        return -1;
    }

    // 14. Delete element at index
    void delete(int index) {

        if (index < 0 || index >= size) {
            throw new IndexOutOfBoundsException("Invalid index");
        }

        heap[index] = heap[size - 1];

        size--;

        if (index < size) {

            if (index > 0 &&
                heap[index] < heap[parent(index)]) {

                heapifyUp(index);

            } else {

                heapifyDown(index);
            }
        }
    }

    // 15. Build Heap
    void buildHeap(int[] arr) {

        if (arr.length > capacity) {
            throw new IllegalArgumentException(
                "Array exceeds heap capacity"
            );
        }

        size = arr.length;

        for (int i = 0; i < size; i++) {
            heap[i] = arr[i];
        }

        // Start from last non-leaf node
        for (int i = size / 2 - 1; i >= 0; i--) {

            heapifyDown(i);
        }
    }

    // 16. Display
    void display() {

        for (int i = 0; i < size; i++) {
            System.out.print(heap[i] + " ");
        }

        System.out.println();
    }

    // 17. Get size
    int getSize() {
        return size;
    }

    // 18. Clear heap
    void clear() {
        size = 0;
    }
}

public class Main {

    public static void main(String[] args) {

        MinHeap heap = new MinHeap(10);

        // Insert
        heap.insert(40);
        heap.insert(20);
        heap.insert(30);
        heap.insert(10);
        heap.insert(50);
        heap.insert(5);

        System.out.println("Heap:");
        heap.display();

        // Get minimum
        System.out.println("Minimum: " + heap.getMin());

        // Search
        System.out.println("Search 30: " + heap.search(30));

        // Delete minimum
        System.out.println("Deleted Min: " + heap.deleteMin());

        System.out.println("After deleting min:");
        heap.display();

        // Delete at index
        heap.delete(2);

        System.out.println("After deleting index 2:");
        heap.display();

        // Build heap
        int[] arr = {40, 10, 30, 50, 20, 5};

        heap.buildHeap(arr);

        System.out.println("After Build Heap:");
        heap.display();

        System.out.println("Size: " + heap.getSize());

        System.out.println("Is Empty: " + heap.isEmpty());

        System.out.println("Is Full: " + heap.isFull());

        // Delete all elements
        System.out.println("Deleting all elements:");

        while (!heap.isEmpty()) {
            System.out.print(heap.deleteMin() + " ");
        }
    }
}





public class HeapSort {

    // Heapify function
    static void heapify(int[] arr, int n, int i) {

        int largest = i;

        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[left] > arr[largest]) {
            largest = left;
        }

        if (right < n && arr[right] > arr[largest]) {
            largest = right;
        }

        if (largest != i) {

            int temp = arr[i];
            arr[i] = arr[largest];
            arr[largest] = temp;

            heapify(arr, n, largest);
        }
    }

    // Heap Sort function
    static void heapSort(int[] arr) {

        int n = arr.length;

        // Step 1: Build Max Heap
        for (int i = n / 2 - 1; i >= 0; i--) {
            heapify(arr, n, i);
        }

        // Step 2: Extract elements
        for (int i = n - 1; i > 0; i--) {

            // Move largest element to end
            int temp = arr[0];
            arr[0] = arr[i];
            arr[i] = temp;

            // Heapify remaining elements
            heapify(arr, i, 0);
        }
    }

    public static void main(String[] args) {

        int[] arr = {12, 11, 13, 5, 6, 7};

        heapSort(arr);

        System.out.println("Sorted Array:");

        for (int num : arr) {
            System.out.print(num + " ");
        }
    }
}


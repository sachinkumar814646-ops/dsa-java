#include <iostream>
#include <vector>
using namespace std;

class Sorting {

public:

    // --------------------------------------------------
    // 1. Bubble Sort
    // Time: O(n^2)
    // Space: O(1)
    // --------------------------------------------------
    void bubbleSort(vector<int>& arr) {

        int n = arr.size();

        for (int i = 0; i < n - 1; i++) {

            bool swapped = false;

            for (int j = 0; j < n - i - 1; j++) {

                if (arr[j] > arr[j + 1]) {

                    swap(arr[j], arr[j + 1]);

                    swapped = true;
                }
            }

            if (!swapped)
                break;
        }
    }


    // --------------------------------------------------
    // 2. Selection Sort
    // Time: O(n^2)
    // Space: O(1)
    // --------------------------------------------------
    void selectionSort(vector<int>& arr) {

        int n = arr.size();

        for (int i = 0; i < n - 1; i++) {

            int minIndex = i;

            for (int j = i + 1; j < n; j++) {

                if (arr[j] < arr[minIndex]) {
                    minIndex = j;
                }
            }

            swap(arr[i], arr[minIndex]);
        }
    }


    // --------------------------------------------------
    // 3. Insertion Sort
    // Time: O(n^2)
    // Best: O(n)
    // Space: O(1)
    // --------------------------------------------------
    void insertionSort(vector<int>& arr) {

        int n = arr.size();

        for (int i = 1; i < n; i++) {

            int key = arr[i];

            int j = i - 1;

            while (j >= 0 && arr[j] > key) {

                arr[j + 1] = arr[j];

                j--;
            }

            arr[j + 1] = key;
        }
    }


    // --------------------------------------------------
    // 4. Merge Sort
    // Time: O(n log n)
    // Space: O(n)
    // --------------------------------------------------

    void merge(vector<int>& arr, int left, int mid, int right) {

        vector<int> temp;

        int i = left;
        int j = mid + 1;

        while (i <= mid && j <= right) {

            if (arr[i] <= arr[j]) {
                temp.push_back(arr[i]);
                i++;
            }
            else {
                temp.push_back(arr[j]);
                j++;
            }
        }

        while (i <= mid) {
            temp.push_back(arr[i]);
            i++;
        }

        while (j <= right) {
            temp.push_back(arr[j]);
            j++;
        }

        for (int k = 0; k < temp.size(); k++) {
            arr[left + k] = temp[k];
        }
    }


    void mergeSortHelper(vector<int>& arr, int left, int right) {

        if (left >= right)
            return;

        int mid = left + (right - left) / 2;

        mergeSortHelper(arr, left, mid);

        mergeSortHelper(arr, mid + 1, right);

        merge(arr, left, mid, right);
    }


    void mergeSort(vector<int>& arr) {

        if (arr.size() > 1)
            mergeSortHelper(arr, 0, arr.size() - 1);
    }


    // --------------------------------------------------
    // 5. Quick Sort
    // Average: O(n log n)
    // Worst: O(n^2)
    // Space: O(log n) average
    // --------------------------------------------------

    int partition(vector<int>& arr, int low, int high) {

        int pivot = arr[high];

        int i = low - 1;

        for (int j = low; j < high; j++) {

            if (arr[j] < pivot) {

                i++;

                swap(arr[i], arr[j]);
            }
        }

        swap(arr[i + 1], arr[high]);

        return i + 1;
    }


    void quickSortHelper(vector<int>& arr, int low, int high) {

        if (low < high) {

            int pivotIndex = partition(arr, low, high);

            quickSortHelper(arr, low, pivotIndex - 1);

            quickSortHelper(arr, pivotIndex + 1, high);
        }
    }


    void quickSort(vector<int>& arr) {

        if (arr.size() > 1)
            quickSortHelper(arr, 0, arr.size() - 1);
    }


    // --------------------------------------------------
    // 6. Heap Sort
    // Time: O(n log n)
    // Space: O(1)
    // --------------------------------------------------

    void heapify(vector<int>& arr, int n, int i) {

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

            swap(arr[i], arr[largest]);

            heapify(arr, n, largest);
        }
    }


    void heapSort(vector<int>& arr) {

        int n = arr.size();

        // Build max heap
        for (int i = n / 2 - 1; i >= 0; i--) {

            heapify(arr, n, i);
        }


        // Extract elements
        for (int i = n - 1; i > 0; i--) {

            swap(arr[0], arr[i]);

            heapify(arr, i, 0);
        }
    }


    // --------------------------------------------------
    // 7. Counting Sort
    // Time: O(n + k)
    // Space: O(k)
    // Works for non-negative integers
    // --------------------------------------------------

    void countingSort(vector<int>& arr) {

        if (arr.empty())
            return;

        int maxValue = arr[0];

        for (int value : arr) {

            if (value > maxValue)
                maxValue = value;
        }


        vector<int> count(maxValue + 1, 0);


        for (int value : arr) {
            count[value]++;
        }


        int index = 0;

        for (int value = 0; value <= maxValue; value++) {

            while (count[value] > 0) {

                arr[index] = value;

                index++;

                count[value]--;
            }
        }
    }


    // --------------------------------------------------
    // 8. Radix Sort
    // Time: O(d * (n + k))
    // Space: O(n + k)
    // Works for non-negative integers
    // --------------------------------------------------

    void countingSortForRadix(vector<int>& arr, int exp) {

        int n = arr.size();

        vector<int> output(n);

        int count[10] = {0};


        for (int i = 0; i < n; i++) {

            int digit = (arr[i] / exp) % 10;

            count[digit]++;
        }


        for (int i = 1; i < 10; i++) {

            count[i] += count[i - 1];
        }


        for (int i = n - 1; i >= 0; i--) {

            int digit = (arr[i] / exp) % 10;

            output[count[digit] - 1] = arr[i];

            count[digit]--;
        }


        for (int i = 0; i < n; i++) {

            arr[i] = output[i];
        }
    }


    void radixSort(vector<int>& arr) {

        if (arr.empty())
            return;


        int maxValue = arr[0];

        for (int value : arr) {

            if (value > maxValue)
                maxValue = value;
        }


        for (int exp = 1; maxValue / exp > 0; exp *= 10) {

            countingSortForRadix(arr, exp);
        }
    }


    // --------------------------------------------------
    // 9. Shell Sort
    // Average: depends on gap sequence
    // --------------------------------------------------

    void shellSort(vector<int>& arr) {

        int n = arr.size();

        for (int gap = n / 2; gap > 0; gap /= 2) {

            for (int i = gap; i < n; i++) {

                int temp = arr[i];

                int j;

                for (j = i; 
                     j >= gap && arr[j - gap] > temp; 
                     j -= gap) {

                    arr[j] = arr[j - gap];
                }

                arr[j] = temp;
            }
        }
    }


    // --------------------------------------------------
    // Print Array
    // --------------------------------------------------

    void printArray(vector<int>& arr) {

        for (int value : arr) {

            cout << value << " ";
        }

        cout << endl;
    }
};


int main() {

    Sorting sorting;


    // Dummy data
    vector<int> arr = {
        64, 25, 12, 22, 11, 90, 34
    };


    cout << "Original Array: ";
    sorting.printArray(arr);


    // Choose ONE sorting algorithm


    // sorting.bubbleSort(arr);

    // sorting.selectionSort(arr);

    // sorting.insertionSort(arr);

    // sorting.mergeSort(arr);

    // sorting.quickSort(arr);

    // sorting.heapSort(arr);

    // sorting.countingSort(arr);

    // sorting.radixSort(arr);

    sorting.shellSort(arr);


    cout << "Sorted Array: ";
    sorting.printArray(arr);


    return 0;
}
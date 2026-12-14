#include <iostream>
#include <queue>
#include <mutex>
#include <condition_variable>
#include <thread>

using namespace std;

class BoundedBlockingQueue {
private:
    queue<int> q;
    int capacity;

    mutex mtx;
    condition_variable notFull;
    condition_variable notEmpty;

public:
    BoundedBlockingQueue(int capacity) {
        this->capacity = capacity;
    }

    // Producer
    void enqueue(int value) {
        unique_lock<mutex> lock(mtx);

        // Wait until queue has space
        notFull.wait(lock, [this]() {
            return q.size() < capacity;
        });

        q.push(value);

        cout << "Enqueued: " << value << endl;

        // Notify waiting consumer
        notEmpty.notify_one();
    }

    // Consumer
    int dequeue() {
        unique_lock<mutex> lock(mtx);

        // Wait until queue has an element
        notEmpty.wait(lock, [this]() {
            return !q.empty();
        });

        int value = q.front();
        q.pop();

        cout << "Dequeued: " << value << endl;

        // Notify waiting producer
        notFull.notify_one();

        return value;
    }

    int size() {
        lock_guard<mutex> lock(mtx);
        return q.size();
    }
};


// -------------------------
// Testing
// -------------------------

int main() {

    BoundedBlockingQueue queue(3);

    // Producer
    thread producer([&]() {
        for (int i = 1; i <= 10; i++) {
            queue.enqueue(i);
        }
    });

    // Consumer
    thread consumer([&]() {
        for (int i = 1; i <= 10; i++) {
            queue.dequeue();
        }
    });

    producer.join();
    consumer.join();

    cout << "Final Queue Size: "
         << queue.size() << endl;

    return 0;
}
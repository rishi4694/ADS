#include <iostream>
using namespace std;

#define MAX 10

class PriorityQueue {
    int arr[MAX];
    int size;

public:
    PriorityQueue() {
        size = 0;
    }

    // Insert element
    void enqueue(int value) {
        if (size == MAX) {
            cout << "Priority Queue is Full\n";
            return;
        }

        int i;

        // Shift smaller elements to the right
        for (i = size - 1; i >= 0 && arr[i] < value; i--) {
            arr[i + 1] = arr[i];
        }

        // Insert value at correct position
        arr[i + 1] = value;

        size++;
    }

    // Delete highest priority element
    void dequeue() {
        if (size == 0) {
            cout << "Priority Queue is Empty\n";
            return;
        }

        cout << "Deleted element: " << arr[0] << endl;

        // Shift elements to the left
        for (int i = 0; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }

        size--;
    }

    // Display priority queue
    void display() {
        if (size == 0) {
            cout << "Priority Queue is Empty\n";
            return;
        }

        cout << "Priority Queue: ";

        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }

    // Show highest priority element
    void peek() {
        if (size == 0) {
            cout << "Priority Queue is Empty\n";
            return;
        }

        cout << "Highest Priority Element: " << arr[0] << endl;
    }
};

int main() {
    PriorityQueue pq;

    pq.enqueue(30);
    pq.enqueue(10);
    pq.enqueue(50);
    pq.enqueue(20);
    pq.enqueue(40);

    pq.display();

    pq.peek();

    pq.dequeue();

    pq.display();

    return 0;
}

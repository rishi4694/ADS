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

    // Insert element in ascending order
    void enqueue(int value) {
        if (size == MAX) {
            cout << "Priority Queue is Full!" << endl;
            return;
        }

        int i = size - 1;

        // Shift elements greater than value
        while (i >= 0 && arr[i] > value) {
            arr[i + 1] = arr[i];
            i--;
        }

        arr[i + 1] = value;
        size++;

        cout << value << " inserted successfully." << endl;
    }

    // Delete highest priority element (smallest element)
    void dequeue() {
        if (size == 0) {
            cout << "Priority Queue is Empty!" << endl;
            return;
        }

        cout << arr[0] << " deleted." << endl;

        // Shift all elements to the left
        for (int i = 0; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }

        size--;
    }

    // Display highest priority element
    void peek() {
        if (size == 0) {
            cout << "Priority Queue is Empty!" << endl;
        } else {
            cout << "Highest Priority Element: " << arr[0] << endl;
        }
    }

    // Display queue
    void display() {
        if (size == 0) {
            cout << "Priority Queue is Empty!" << endl;
            return;
        }

        cout << "Priority Queue: ";

        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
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

#include <iostream>
using namespace std;

class CircularQueue {
    int *arr;
    int size, f, r;

public:
    CircularQueue(int s) {
        size = s;
        arr = new int[size];
        f = r = -1;
    }

    void enqueue(int value) {
        if ((r + 1) % size == f) {
            cout << "Queue is Full!" << endl;
            return;
        }

        if (f == -1)
            f = 0;

        r = (r + 1) % size;
        arr[r] = value;
    }

    void dequeue() {
        if (f == -1) {
            cout << "Queue is Empty!" << endl;
            return;
        }

        if (f == r)
            f = r = -1;
        else
            f = (f + 1) % size;
    }

    void display() const {
        if (f == -1) {
            cout << "Queue is Empty!" << endl;
            return;
        }

        cout << "Queue Elements: ";

        int i = f;

        while (true) {
            cout << arr[i] << " ";

            if (i == r)
                break;

            i = (i + 1) % size;
        }

        cout << endl;
    }

    ~CircularQueue() {
        delete[] arr;
    }
};

int main() {
    CircularQueue q(5);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.dequeue();

    q.enqueue(40);
    q.enqueue(50);
    q.enqueue(60);

    q.display();

    return 0;
}
#include <iostream>
using namespace std;

class LinearQueue {
    int arr[4];
    int size = 4;
    int f = -1, r = -1;

public:
    void enqueue(int value) {
        if (r == size - 1) {
            cout << "Queue is Full! Cannot insert "
                 << value << endl;
            return;
        }

        if (f == -1)
            f = 0;

        r = r + 1;
        arr[r] = value;

        cout << "Enqueued: " << value << endl;
    }

    void dequeue() {
        if (f == -1 || f > r) {
            cout << "Queue is Empty!" << endl;
            return;
        }

        cout << "Dequeued: " << arr[f] << endl;
        f++;
    }
};

int main() {
    LinearQueue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.dequeue();

    q.enqueue(40);
    q.enqueue(50);
    q.enqueue(60);

    return 0;
}
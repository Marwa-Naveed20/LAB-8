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

    bool enqueue(int value) {
        if ((r + 1) % size == f) {
            return false;
        }

        if (f == -1)
            f = 0;

        r = (r + 1) % size;
        arr[r] = value;

        return true;
    }

    ~CircularQueue() {
        delete[] arr;
    }
};

int main() {
    CircularQueue q(3);

    if (q.enqueue(10))
        cout << "10 inserted successfully!" << endl;
    else
        cout << "Queue is Full!" << endl;

    if (q.enqueue(20))
        cout << "20 inserted successfully!" << endl;
    else
        cout << "Queue is Full!" << endl;

    if (q.enqueue(30))
        cout << "30 inserted successfully!" << endl;
    else
        cout << "Queue is Full!" << endl;

    if (q.enqueue(40))
        cout << "40 inserted successfully!" << endl;
    else
        cout << "Queue is Full!" << endl;

    return 0;
}
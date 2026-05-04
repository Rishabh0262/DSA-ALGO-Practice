#include <iostream>
using namespace std;

template <typename T>

class DynamicArrayQueue {
    T *data;
    int nextIndex, firstIndex, size, capacity;

    public : 
    DynamicArrayQueue(int s) {
        data = new T[s];
        nextIndex = 0;
        firstIndex = -1;
        capacity = s;
        size = 0;
    }

    int getSize() {
        return size;
    }

    bool isEmpty() {
        return size == 0;
    }

    void enqueue(T element) {
        if (size == capacity) {
            T *newData = new T[2 * capacity];
            int j = 0 ;
            for (int i = firstIndex; i< capacity; i++) {
                newData[j] = data[i];
                j++;
            }
            for (int i = 0; i<firstIndex; i++) {
                newData[j] = data[i];
                j++;
            }
            delete [] data;
            data = newData;
            firstIndex = 0;
            nextIndex = capacity;
            capacity *= 2;
            // cout << "Queue Full! "  << endl;
            // return;
        }
        data[nextIndex] = element;
        nextIndex = (nextIndex + 1)%capacity;
        if (firstIndex == -1) {
            firstIndex = 0;
        }
        size++;
    }

    T front() {
        if (isEmpty()) {
            cout << "Queue is empty!" << endl;
            return 0;
        }

        return data[firstIndex];
    }

    T dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty!" << endl;
            return 0;
        }
        T val = data[firstIndex];
        firstIndex = (firstIndex + 1) % capacity;
        if (firstIndex == nextIndex) {
            firstIndex = -1;
            nextIndex = 0;
        }
        size--;
        return val;
    }

};

int main() {
    DynamicArrayQueue<int> q(5);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    q.enqueue(60);
    q.enqueue(70);

    cout << q.front() << endl;
    cout << q.dequeue() << endl;
    cout << q.dequeue() << endl;
    cout << q.dequeue() << endl;

    cout << q.getSize() << endl;
    cout << q.isEmpty() << endl;

    return 0;
}
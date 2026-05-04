#include<iostream>
using namespace std;
/*
template <typename T>

class StaticArrQ {
    T *data;
    int firstIndex, nextIndex, size, capacity;

    public :

    StaticArrQ(int n) {
        capacity = n;
        d = new int[capacity];
        firstIndex = -1;
        nextIndex = 0;
        size = 0;
    }

    bool isEmpty() {
        return curSize == 0;
    }

    int curSize() {
        return size;
    }

    void enqueue(T val) {
        if (size >= capacity) {
            cout << "Queue is full!"<< endl;
            return;
        }

        data[nextIndex] = val;
        nextIndex = (nextIndex + 1)%capacity;
        if (firstIndex = -1) {
            firstIndex = 0;
        }
        size++;
    }

    T dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty!" << endl;
            return;
        }

        T var = data[firstIndex];
        firstIndex = (firstIndex + 1) % capacity;

        size--;

        if (isEmpty() ) {
            firstIndex = -1;
            nextIndex = 0;
        }


        return var;

    }

    T front() {
        if (isEmpty()) {
            cout << "queue is empty" << endl;
            return;
        }

        return data[firstIndex];
    }

};
*/

template <typename T>

class DynamicArrQ{
    T *data;
    int capacity, firstIndex, nextIndex, size;

    public:
    DynamicArrQ() {

    }

    DynamicArrQ(int n) {
        capacity = n;
        size = 0;
        firstIndex = -1;
        nextIndex = 0;
        data = new T[capacity];
    }

    bool isEmpty() {
        return size == 0;
    }

    T front() {
        if (isEmpty() ){
            cout << "Queue is empty!" << endl;
            return 0;
        }
        return data[firstIndex];
    }

    int cursize() {
        return size;
    }

    void enqueue(T val) {
       

        if (size == capacity) {
            T * newData = new T[2 * capacity];
            int ind = firstIndex;
            for (int i = 0; i< capacity; i++) {

                newData[i] = data[ind];
                ind = (ind + 1) % capacity;
            }
            firstIndex = 0;
            nextIndex = capacity;
            capacity = 2*capacity;
            delete[] data;
            data = newData;
            data[nextIndex] = (nextIndex + 1) % capacity;        
            size++;
            return;
        }

        if (isEmpty()) {
            cout << "filling the empty queue!!!"<< endl;
            firstIndex = 0;
            // nextIndex = (nextIndex + 1) % capacity;
            // return;
        }
        
        data[nextIndex] = val;
        nextIndex = (nextIndex + 1) % capacity;        
        size++;
    }

    T dequeue() {
        if (isEmpty() ){
            cout << "queue is empty!" << endl;
            return 0;
        }

        T val = data[firstIndex];
        firstIndex = (firstIndex + 1) % capacity;

        size--;
        if (size == 0) {
            firstIndex = -1;
            nextIndex = 0;
        }
        return val;
    }

    void print() {
        cout << "Printing the queue : " << endl;
        // if (firstIndex == 0) {
        //     for (int i=firstIndex; i<size; i++) {
        //         cout << data[i] << " => ";
        //     }
        //     return;
        // }
        for (int i=firstIndex; i<size; i++) {
            cout << data[i] << " => ";
        }

        if (firstIndex == 0) { return; }

        for (int i = 0; i<nextIndex; i++) {
            cout << data[i] << "=>";
        }
        cout << "    ... queue ends!!" << endl;
    }
};



int main() {
    
    // StaticArrQ<int> q(4);

    DynamicArrQ<int> q(5);
    // DynamicArrQ<int> q(2);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    // q.print();
    
    q.enqueue(50);
    // q.print();
    q.enqueue(60);
    // q.print();
    q.enqueue(70);
    q.enqueue(80);
    q.enqueue(90);

    // q.print();

    cout << "size : " << q.cursize() << endl;
    cout << q.front() << endl;
    cout << q.dequeue() << endl;
    cout << q.dequeue() << endl;
    cout << q.dequeue() << endl;
    // q.print();

    cout << q.cursize() << endl;
    cout << q.isEmpty() << endl;







    return 0;
}

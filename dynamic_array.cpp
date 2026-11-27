// ============================================================
// WEEK 7 - ACTIVITY 4: DYNAMIC ARRAY WRAPPER (MINI-VECTOR)
// Doubles its capacity when full
// ============================================================
#include <iostream>
using namespace std;

class DynamicArray {
private:
    int* data;      // heap array
    int size;       // elements stored
    int capacity;   // slots allocated

public:
    DynamicArray(int initialCapacity) {
        capacity = initialCapacity;
        size = 0;
        data = new int[capacity];
    }

    ~DynamicArray() {
        delete[] data;   // free the array when the object dies
    }

    // Copying would double-delete the same array, so it is disabled here
    DynamicArray(const DynamicArray&) = delete;
    DynamicArray& operator=(const DynamicArray&) = delete;

    void push_back(int value) {
        if (size == capacity) {
            int newCapacity = capacity * 2;
            int* newData = new int[newCapacity];

            for (int i = 0; i < size; i++) {    // copy BEFORE deleting
                newData[i] = data[i];
            }

            delete[] data;
            data = newData;
            int oldCapacity = capacity;
            capacity = newCapacity;
            cout << "[Resized capacity from " << oldCapacity << " to " << capacity << "]" << endl;
        }
        data[size] = value;
        size++;
    }

    void display() {
        cout << "Array (Size: " << size << ", Capacity: " << capacity << "): ";
        for (int i = 0; i < size; i++) {
            cout << data[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    DynamicArray myArray(2);
    cout << "Created dynamic array with capacity 2." << endl;

    myArray.push_back(10);
    myArray.push_back(20);
    myArray.display();

    cout << "\nAdding third element..." << endl;
    myArray.push_back(30);
    myArray.display();

    cout << "\nAdding fourth and fifth elements..." << endl;
    myArray.push_back(40);
    myArray.push_back(50);
    myArray.display();
    return 0;   // destructor frees the memory
}

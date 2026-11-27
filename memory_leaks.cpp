// ============================================================
// WEEK 7 - ACTIVITY 3: MEMORY LEAKS AND delete
// createLeak()  - allocates but never frees  (the bug)
// fixLeak()     - frees with delete          (the fix)
// ============================================================
#include <iostream>
using namespace std;

// THE LEAK
void createLeak() {
    int* ptr = new int(42);
    cout << "Inside function. The value is: " << *ptr << endl;
    cout << "Memory allocated at address: " << ptr << endl;
    // ptr is destroyed here, but the heap int is never freed -> LEAK
}

// THE FIX
void fixLeak() {
    int* ptr = new int(42);
    cout << "Inside fixed function. Value: " << *ptr << endl;
    cout << "Memory allocated at address: " << ptr << endl;

    delete ptr;        // free the heap memory
    ptr = nullptr;     // avoid a dangling pointer

    cout << "Memory has been successfully freed." << endl;
}

int main() {
    cout << "--- Part A: Calling function that leaks memory ---" << endl;
    createLeak();
    cout << "Function finished. The memory is now leaked." << endl;

    cout << "\n--- Part B: Testing the Fix ---" << endl;
    fixLeak();
    return 0;
}

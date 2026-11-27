// ============================================================
// WEEK 7 - ACTIVITY 2: POINTERS VS REFERENCES
// ============================================================
#include <iostream>
using namespace std;

int main() {
    int originalValue = 100;
    int& refValue = originalValue;      // alias - must be initialised, can't be re-seated
    int* ptrValue = &originalValue;     // holds the address of originalValue

    cout << "--- Initial State ---" << endl;
    cout << "originalValue: " << originalValue << endl;
    cout << "refValue:      " << refValue << endl;
    cout << "ptrValue points to: " << *ptrValue << endl;

    refValue = 200;
    cout << "\n--- After setting refValue = 200 ---" << endl;
    cout << "originalValue: " << originalValue << endl;
    cout << "ptrValue points to: " << *ptrValue << endl;

    *ptrValue = 300;
    cout << "\n--- After setting *ptrValue = 300 ---" << endl;
    cout << "originalValue: " << originalValue << endl;
    cout << "refValue:      " << refValue << endl;

    int anotherValue = 500;
    ptrValue = &anotherValue;           // re-pointing a pointer is allowed
    cout << "\n--- After pointing ptrValue to anotherValue ---" << endl;
    cout << "originalValue: " << originalValue << endl;
    cout << "ptrValue points to: " << *ptrValue << endl;

    // refValue = anotherValue;  would just COPY 500 into originalValue
    return 0;
}

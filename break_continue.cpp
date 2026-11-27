// ============================================================
// WEEK 4 - ACTIVITY 2: BREAK AND CONTINUE
// Skip multiples of 3, stop completely at 15
// ============================================================
#include <iostream>
using namespace std;

int main() {
    cout << "Number filter: Skip multiples of 3, stop at 15" << endl;

    for (int i = 1; i <= 20; i++) {
        if (i == 15) {
            cout << "Breaking at " << i << "!" << endl;
            break;              // leave the loop entirely
        }
        if (i % 3 == 0) {
            continue;           // skip the rest of this iteration
        }
        cout << i << " ";
    }
    cout << endl;
    return 0;
}

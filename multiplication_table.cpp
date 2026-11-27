// ============================================================
// WEEK 4 - ACTIVITY 4: MULTIPLICATION TABLE (nested loops)
// ============================================================
#include <iostream>
#include <iomanip>   // setw
using namespace std;

int main() {
    cout << "========================================" << endl;
    cout << "    MULTIPLICATION TABLE (1 to 10)" << endl;
    cout << "========================================" << endl;
    cout << endl;

    for (int i = 1; i <= 10; i++) {          // rows
        for (int j = 1; j <= 10; j++) {      // columns
            cout << setw(5) << i * j;
        }
        cout << endl;                        // new row
    }

    cout << "========================================" << endl;
    return 0;
}

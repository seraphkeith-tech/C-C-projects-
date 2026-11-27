// ============================================================
// WEEK 10 - ACTIVITY 2: IGNORING FILE ERRORS (deliberately unsafe)
// ============================================================
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream myFile("missing_file.txt");   // does NOT exist
    // is_open() check deliberately skipped!

    string data;
    cout << "Attempting to read from missing file..." << endl;

    myFile >> data;    // fails silently - stream is in a failed state

    cout << "Data read: " << data << endl;     // prints nothing after the colon
    cout << "Program continued running without crashing." << endl;
    return 0;
}

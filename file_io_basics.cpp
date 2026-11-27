// ============================================================
// WEEK 10 - ACTIVITY 1: BASIC FILE I/O - SUMMING NUMBERS
// Reads numbers.txt, writes the total to sum.txt
// ============================================================
#include <iostream>
#include <fstream>   // ifstream / ofstream
using namespace std;

int main() {
    // 1. OPEN FOR READING
    ifstream inputFile("numbers.txt");
    if (!inputFile.is_open()) {
        cout << "Error: Could not open numbers.txt for reading!" << endl;
        return 1;
    }

    int num;
    int sum = 0;
    cout << "Reading numbers from file..." << endl;

    // 2. READ IN A LOOP (>> returns false at end of file)
    while (inputFile >> num) {
        cout << "Read: " << num << endl;
        sum += num;
    }

    // 3. CLOSE
    inputFile.close();
    cout << "Total Sum: " << sum << endl;

    // 4. OPEN FOR WRITING (creates or overwrites sum.txt)
    ofstream outputFile("sum.txt");
    if (!outputFile.is_open()) {
        cout << "Error: Could not create sum.txt for writing!" << endl;
        return 1;
    }

    // 5. WRITE
    outputFile << "The total sum is: " << sum << endl;
    outputFile << "Calculated automatically by the C++ program." << endl;

    // 6. CLOSE
    outputFile.close();

    cout << "Result successfully saved to sum.txt!" << endl;
    return 0;
}

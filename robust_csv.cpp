// ============================================================
// WEEK 10 - ACTIVITY 4: ROBUST CSV PARSER
// Reads students.csv, computes averages, skips malformed lines
// ============================================================
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <stdexcept>
using namespace std;

int main() {
    ifstream file("students.csv");

    // 1. Handle missing file
    if (!file.is_open()) {
        cout << "Error: Could not find students.csv!" << endl;
        return 1;
    }

    string line;
    cout << "--- Processing Student Records ---" << endl;

    // 2. Read line by line
    while (getline(file, line)) {
        if (line.empty()) continue;      // skip blank lines

        stringstream ss(line);
        string name, scoreStr1, scoreStr2, scoreStr3;

        getline(ss, name, ',');
        getline(ss, scoreStr1, ',');
        getline(ss, scoreStr2, ',');
        getline(ss, scoreStr3, ',');

        // 3. Handle malformed data
        try {
            int s1 = stoi(scoreStr1);    // throws invalid_argument for "Error" or ""
            int s2 = stoi(scoreStr2);
            int s3 = stoi(scoreStr3);

            double average = (s1 + s2 + s3) / 3.0;
            cout << name << " -> Average: " << average << endl;
        } catch (const invalid_argument& e) {
            cout << "WARNING: Skipping malformed record for " << name
                 << " (Invalid score data)." << endl;
        } catch (const out_of_range& e) {
            cout << "WARNING: Skipping record for " << name
                 << " (Score out of range)." << endl;
        }
    }

    file.close();
    cout << "\n--- Processing Complete ---" << endl;
    return 0;
}

// CIS-165-W198 Final Lab: Read, sort, and write student records.
#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    const int MAX_STUDENTS = 100;
    const int NAME_WIDTH = 16;
    const int ID_WIDTH = 10;
    const int GPA_WIDTH = 8;
    const int GPA_PRECISION = 15;

    string names[MAX_STUDENTS];
    int ids[MAX_STUDENTS];
    double gpas[MAX_STUDENTS];
    int count = 0;

    fstream inputFile("student.txt", ios::in);
    if (!inputFile.is_open()) {
        cerr << "Error: Could not open student.txt." << endl;
        return 1;
    }

    // Read a complete record before adding it to the parallel arrays.
    string name;
    int id;
    double gpa;
    while (inputFile >> name) {
        if (!(inputFile >> id >> gpa)) {
            cerr << "Error: Incomplete or invalid student record." << endl;
            return 1;
        }

        if (count == MAX_STUDENTS) {
            cerr << "Error: Too many student records." << endl;
            return 1;
        }

        names[count] = name;
        ids[count] = id;
        gpas[count] = gpa;
        count++;
    }
    inputFile.close();

    // Bubble sort: move all three fields together to preserve each record.
    for (int pass = 0; pass < count - 1; pass++) {
        for (int index = 0; index < count - pass - 1; index++) {
            int next = index + 1;

            if (names[index] > names[next]) {
                string tempName = names[index];
                int tempId = ids[index];
                double tempGpa = gpas[index];

                names[index] = names[next];
                ids[index] = ids[next];
                gpas[index] = gpas[next];

                names[next] = tempName;
                ids[next] = tempId;
                gpas[next] = tempGpa;
            }
        }
    }

    fstream outputFile("sorted_student.txt", ios::out | ios::trunc);
    if (!outputFile.is_open()) {
        cerr << "Error: Could not open sorted_student.txt." << endl;
        return 1;
    }

    // Field widths are minimum widths; align names left and numbers right.
    outputFile << setprecision(GPA_PRECISION);
    for (int index = 0; index < count; index++) {
        outputFile << left << setw(NAME_WIDTH) << names[index]
                   << ' ' << right << setw(ID_WIDTH) << ids[index]
                   << ' ' << setw(GPA_WIDTH) << gpas[index] << '\n';
    }
    outputFile.close();

    if (!outputFile) {
        cerr << "Error: Could not write sorted_student.txt." << endl;
        return 1;
    }

    cout << "Successfully sorted " << count
         << " records into sorted_student.txt." << endl;

    return 0;
}

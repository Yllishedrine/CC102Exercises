#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    char choice;

    do {
        int students, days;

        cout << "Enter number of students: ";
        cin >> students;

        cout << "Enter number of school days: ";
        cin >> days;

        // Create 2D vector
        vector<vector<int>> attendance(students, vector<int>(days));

        // Input attendance
        for (int i = 0; i < students; i++) {
            cout << "\nStudent " << i + 1 << " attendance:\n";
            for (int j = 0; j < days; j++) {
                cout << "Day " << j + 1 << " (1=Present, 0=Absent): ";
                cin >> attendance[i][j];

                // Validate input
                while (attendance[i][j] != 0 && attendance[i][j] != 1) {
                    cout << "Invalid input. Enter 1 or 0 only: ";
                    cin >> attendance[i][j];
                }
            }
        }

        // Display header
        cout << "\n\nAttendance Report\n";
        cout << left << setw(10) << "Student";

        for (int d = 0; d < days; d++) {
            cout << setw(5) << ("D" + to_string(d + 1));
        }

        cout << setw(8) << "Total"
             << setw(12) << "Percentage"
             << setw(10) << "Remarks" << endl;

        // Compute and display results
        for (int i = 0; i < students; i++) {
            int total = 0;

            for (int j = 0; j < days; j++) {
                total += attendance[i][j];
            }

            double percentage = (double)total / days * 100;
            string remark = (percentage < 50) ? "DRP" : "OK";

            cout << left << setw(10) << (i + 1);

            for (int j = 0; j < days; j++) {
                cout << setw(5) << attendance[i][j];
            }

            cout << setw(8) << total
                 << setw(12) << fixed << setprecision(0) << percentage << "%"
                 << setw(10) << remark << endl;
        }

        cout << "\nDo you want to run the program again? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "Program terminated.\n";
    return 0;
}
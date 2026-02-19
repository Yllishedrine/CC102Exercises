#include <iostream>
#include <iomanip>
#include <vector>

using namespace std;

int main() {
    char repeat;
    do {
        int numStudents, numQuizzes;

        cout << "Enter number of students: ";
        cin >> numStudents;
        cout << "Enter number of quizzes: ";
        cin >> numQuizzes;

        vector<vector<double>> scores(numStudents, vector<double>(numQuizzes));

        for (int i = 0; i < numStudents; i++) {
            cout << "Student " << (i + 1) << " scores: ";
            for (int j = 0; j < numQuizzes; j++) {
                cin >> scores[i][j];
            }
        }
        
        cout << "\nStudent\t";
        for (int j = 1; j <= numQuizzes; j++) cout << "Q" << j << "\t";
        cout << "Average" << endl;
        cout << "----------------------------------------------------" << endl;

        for (int i = 0; i < numStudents; i++) {
            double sum = 0;
            cout << (i + 1) << "\t";
            for (int j = 0; j < numQuizzes; j++) {
                cout << fixed << setprecision(0) << scores[i][j] << "\t";
                sum += scores[i][j];
            }
            double average = sum / numQuizzes;
            cout << fixed << setprecision(2) << average << endl;
        }

        cout << "\nWould you like to run the program again? (y/n): ";
        cin >> repeat;
    } while (repeat == 'y' || repeat == 'Y');

    return 0;
}
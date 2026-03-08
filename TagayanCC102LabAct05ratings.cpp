#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

void runMovieProblem() {
    int numMovies, numViewers;
    char repeat;

    do {
        cout << "Enter number of movies: ";
        cin >> numMovies;
        cout << "Enter number of viewers: ";
        cin >> numViewers;

        vector<vector<int>> ratings(numMovies, vector<int>(numViewers));

        for (int i = 0; i < numMovies; i++) {
            cout << "Movie " << i + 1 << " ratings: ";
            for (int j = 0; j < numViewers; j++) {
                cin >> ratings[i][j];
            }
        }
        
        cout << "\nMovie\t";
        for (int j = 0; j < numViewers; j++) cout << "V" << j + 1 << "\t";
        cout << "Average\tRemarks" << endl;
        cout << "----------------------------------------------------" << endl;

        for (int i = 0; i < numMovies; i++) {
            double sum = 0;
            cout << i + 1 << "\t";
            for (int j = 0; j < numViewers; j++) {
                cout << ratings[i][j] << "\t";
                sum += ratings[i][j];
            }
            
            double avg = sum / numViewers;
            string remark = (avg >= 4.0) ? "Hit" : "Flop";

            cout << fixed << setprecision(2) << avg << "\t" << remark << endl;
        }

        cout << "\nRun again? (y/n): ";
        cin >> repeat;
    } while (repeat == 'y' || repeat == 'Y');
}

int main() {
    runMovieProblem();
    return 0;
}
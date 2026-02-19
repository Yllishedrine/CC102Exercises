#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    char repeat;
    do {
    
        double sales[5][4] = {0}; 
        int sperson, prod;
        double amount;
        char choice;

        while (true) {
            cout << "Enter Salesperson number (1-4) or 0 to finish: ";
            cin >> sperson;
            if (sperson == 0) break;

            cout << "Enter Product number (1-5): ";
            cin >> prod;
            cout << "Enter Amount: ";
            cin >> amount;

            if (sperson >= 1 && sperson <= 4 && prod >= 1 && prod <= 5) {
                sales[prod - 1][sperson - 1] += amount;
            } else {
                cout << "Invalid input! Please try again.\n";
            }
        }

        cout << "\n\t\tSalesperson" << endl;
        cout << "Product\t1\t2\t3\t4\tTotal" << endl;
        cout << "--------------------------------------------------------" << endl;

        double grandTotal = 0;
        double colTotals[4] = {0};

        for (int i = 0; i < 5; i++) {
            double rowTotal = 0;
            cout << (i + 1) << "\t";
            for (int j = 0; j < 4; j++) {
                cout << fixed << setprecision(2) << sales[i][j] << "\t";
                rowTotal += sales[i][j];
                colTotals[j] += sales[i][j];
            }
            cout << rowTotal << endl;
            grandTotal += rowTotal;
        }

        cout << "--------------------------------------------------------" << endl;
        cout << "Total\t";
        for (int j = 0; j < 4; j++) {
            cout << colTotals[j] << "\t";
        }
        cout << grandTotal << endl;

        cout << "\nWould you like to run the program again? (y/n): ";
        cin >> repeat;
    } while (repeat == 'y' || repeat == 'Y');

    return 0;
}
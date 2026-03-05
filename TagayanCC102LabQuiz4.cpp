#include <iostream>
#include <iomanip>
using namespace std;

const int ROWS = 5;
const int COLS = 10;
const int RATE = 20;

void displayMenu() {
    cout << "==== COMPUTER SHOP RENTAL SYSTEM ====\n";
    cout << "1. View Computer Layout\n";
    cout << "2. Rent a Computer\n";
    cout << "3. Return a Computer\n";
    cout << "4. Reset Rental System\n";
    cout << "5. Exit\n";
    cout << "=====================================\n";
    cout << "Enter choice: ";
}

void viewLayout(int lab[ROWS][COLS]) {
    cout << "\nComputer Layout\n\n   ";

    for(int c = 0; c < COLS; c++)
        cout << setw(3) << c+1;
    cout << endl;

    char rowLabel = 'A';

    for(int r = 0; r < ROWS; r++) {
        cout << rowLabel++ << "  ";
        for(int c = 0; c < COLS; c++) {
            cout << setw(3) << lab[r][c];
        }
        cout << endl;
    }
}

void rentComputer(int lab[ROWS][COLS]) {
    char row;
    int col, hours;

    cout << "Enter row (A-E): ";
    cin >> row;

    cout << "Enter column (1-10): ";
    cin >> col;

    cout << "Enter hours to rent: ";
    cin >> hours;

    int r = row - 'A';
    int c = col - 1;

    if(r < 0 || r >= ROWS || c < 0 || c >= COLS || hours <= 0) {
        cout << "Invalid input!\n";
        return;
    }

    if(lab[r][c] != 0) {
        cout << "Computer already rented!\n";
    } else {
        lab[r][c] = hours;
        cout << "Computer rented successfully!\n";
    }
}

void returnComputer(int lab[ROWS][COLS]) {
    char row;
    int col;

    cout << "Enter row (A-E): ";
    cin >> row;

    cout << "Enter column (1-10): ";
    cin >> col;

    int r = row - 'A';
    int c = col - 1;

    if(r < 0 || r >= ROWS || c < 0 || c >= COLS) {
        cout << "Invalid input!\n";
        return;
    }

    if(lab[r][c] == 0) {
        cout << "Computer already available!\n";
    } else {
        int hours = lab[r][c];
        int sale = hours * RATE;

        cout << "Hours used: " << hours << endl;
        cout << "Rental Sale: ₱" << sale << endl;

        lab[r][c] = 0;
        cout << "Computer returned successfully!\n";
    }
}

void resetSystem(int lab[ROWS][COLS]) {
    for(int r = 0; r < ROWS; r++)
        for(int c = 0; c < COLS; c++)
            lab[r][c] = 0;

    cout << "Rental system reset successfully!\n";
}

int main() {

    int lab[ROWS][COLS] = {0};
    int choice;

    do {
        displayMenu();
        cin >> choice;

        switch(choice) {

            case 1:
                viewLayout(lab);
                break;

            case 2:
                rentComputer(lab);
                break;

            case 3:
                returnComputer(lab);
                break;

            case 4:
                resetSystem(lab);
                break;

            case 5:
                cout << "Exiting system...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while(choice != 5);

    return 0;
}
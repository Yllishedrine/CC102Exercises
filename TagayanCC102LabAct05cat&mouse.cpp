#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int main() {
    int rows, cols, numCats, numMice, maxMoves;

    cout << "Enter number of rows: "; cin >> rows;
    cout << "Enter number of columns: "; cin >> cols;

    vector<vector<char>> grid(rows, vector<char>(cols, '.'));
    
    cout << "Enter number of cats: "; cin >> numCats;
    vector<int> catRows(numCats), catCols(numCats);
    for (int i = 0; i < numCats; i++) {
        cout << "Cat " << i + 1 << " position (row col): ";
        cin >> catRows[i] >> catCols[i];
        grid[catRows[i]][catCols[i]] = 'C';
    }

    cout << "Enter number of mice: "; cin >> numMice;
    vector<int> mouseRows(numMice), mouseCols(numMice);
    for (int i = 0; i < numMice; i++) {
        cout << "Mouse " << i + 1 << " position (row col): ";
        cin >> mouseRows[i] >> mouseCols[i];
        grid[mouseRows[i]][mouseCols[i]] = 'm';
    }

    cout << "Enter moves allowed: "; cin >> maxMoves;

    if (numCats == 0 || numMice == 0) {
        cout << "boring without two animals" << endl;
        return 0;
    }

    cout << "\nThe MAP\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "| " << grid[i][j] << " ";
        }
        cout << "|\n";
    }

    cout << "\nCatch Summary\n";
    cout << "Cat\tMouse\tStatus\n";
    cout << "--------------------------\n";

    for (int i = 0; i < numCats; i++) {
        for (int j = 0; j < numMice; j++) {
            
            int distance = abs(catRows[i] - mouseRows[j]) + abs(catCols[i] - mouseCols[j]);
            
            string status = (distance <= maxMoves) ? "Caught" : "Escaped";
            cout << i + 1 << "\t" << j + 1 << "\t" << status << endl;
        }
    }

    return 0;
}
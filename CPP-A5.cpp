#include <iostream>
#include <fstream>
#include <algorithm>
#include <string>
using namespace std;

int main() {
    
    ofstream outFile("original.txt");

    if (!outFile) {
        cout << "Error creating original.txt" << endl;
        return 1;
    }

    outFile << "One" << endl;
    outFile << "Two" << endl;
    outFile << "Three" << endl;
    outFile << "Four" << endl;
    outFile << "Five" << endl;
    outFile << "Six" << endl;

    outFile.close();

    
    ifstream inFile("original.txt");

    if (!inFile) {
        cout << "Error opening original.txt" << endl;
        return 1;
    }

    string words[6];
    for (int i = 0; i < 6; i++) {
        getline(inFile, words[i]);
    }

    inFile.close();

    
    sort(words, words + 6);

    
    ofstream sortedFile("sorted.txt");

    if (!sortedFile) {
        cout << "Error creating sorted.txt" << endl;
        return 1;
    }

    for (int i = 0; i < 6; i++) {
        sortedFile << words[i] << endl;
    }

    sortedFile.close();

    cout << "Words sorted successfully!" << endl;

    return 0;
}
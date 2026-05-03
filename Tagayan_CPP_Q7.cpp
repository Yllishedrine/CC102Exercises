#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

bool isEvenPerfectSquare(int num) {
    if (num < 0) return false;

    int root = sqrt(num);

    return (root * root == num) && (root % 2 == 0);
}

int main() {
    ifstream infile("input.txt");
    ofstream outfile("output.txt");

    int num;

    while (infile >> num) {
        if (isEvenPerfectSquare(num)) {
            outfile << num << endl;
        }
    }

    infile.close();
    outfile.close();

    return 0;
}
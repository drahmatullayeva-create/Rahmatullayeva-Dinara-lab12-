//
// Created by Dinara on 04/12/2025.
//
#include <iostream>
#include <fstream>
#include <limits>
using namespace std;
int main() {
    ifstream fin("numbers.txt");
    if (!fin) {
        cout << "Error: numbers.txt not found!" << endl;
        return 1;
    }
    int num;
    int largest = numeric_limits<int>::min();
    while (fin >> num) {
        if (num > largest) {
            largest = num;
        }
    }
    fin.close();
    cout << largest << endl;
    return 0;
}
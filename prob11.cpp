//
// Created by Dinara on 04/12/2025.
//
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout("report.txt");
    if (!fout) {
        cout << "Error: could not create report.txt!" << endl;
        return 1;
    }

    fout << "File handling in C++ is easy!";
    fout.close();

    return 0;
}
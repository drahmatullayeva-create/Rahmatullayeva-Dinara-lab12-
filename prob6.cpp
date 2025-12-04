//
// Created by Dinara on 04/12/2025.
//
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    ifstream fin("source.txt");
    if (!fin) {
        cout << "Error: source.txt not found!" << endl;
        return 1;
    }
    ofstream fout("copy.txt");
    if (!fout) {
        cout << "Error: could not create copy.txt!" << endl;
        return 1;
    }
    string line;
    while (getline(fin, line)) {
        fout << line << endl;
    }

    fin.close();
    fout.close();

    return 0;
}
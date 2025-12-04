//
// Created by Dinara on 04/12/2025.
//
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream fin("inputt.txt");
    if (!fin) {
        cout << "Error: inputt.txt not found!" << endl;
        return 1;
    }
    ofstream fout("even.txt");
    if (!fout) {
        cout << "Error: could not create even.txt!" << endl;
        return 1;
    }
    int num;
    bool first = true;
    while (fin >> num) {
        if (num % 2 == 0) {
            if (!first) fout << " ";
            fout << num;
            first = false;
        }
    }
    fin.close();
    fout.close();

    return 0;
}
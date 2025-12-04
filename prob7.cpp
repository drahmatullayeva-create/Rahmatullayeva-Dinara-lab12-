//
// Created by Dinara on 04/12/2025.
//
#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int num;
    cin >> num;
    ofstream fout("log.txt", ios::app);
    if (!fout) {
        cout << "Error: could not open log.txt!" << endl;
        return 1;
    }
    fout << num << " ";
    fout.close();
    return 0;
}

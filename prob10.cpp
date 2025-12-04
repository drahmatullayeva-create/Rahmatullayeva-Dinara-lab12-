//
// Created by Dinara on 04/12/2025.
//
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    string filename;
    cin >> filename;
    ifstream fin(filename);
    if (!fin) {
        cout << "Error: " << filename << " not found!" << endl;
        return 1;
    }
    char ch;
    int count = 0;
    while (fin.get(ch)) {
        count++;
    }
    fin.close();
    cout << count << endl;
    return 0;
}
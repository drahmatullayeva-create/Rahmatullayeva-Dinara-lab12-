//
// Created by Dinara on 04/12/2025.
//
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    ifstream fin("text.txt");
    if (!fin) {
        cout << "Error: text.txt not found!" << endl;
        return 1;
    }
    string line;
    int count = 0;
    while (getline(fin, line)) {
        count++;
    }
    fin.close();
    cout << count << endl;

    return 0;
}
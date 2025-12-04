//
// Created by Dinara on 04/12/2025.
//
#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream fin("data.txt");
    if (!fin) {
        cout << "Error: data.txt not found!" << endl;
        return 1;
    }
    int num;
    int negativeCount = 0;
    while (fin >> num) {
        if (num < 0) {
            negativeCount++;
        }
    }
    fin.close();
    cout << negativeCount << endl;
    return 0;
}
//
// Created by Dinara on 04/12/2025.
//
#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream fin("input.txt");
    if (!fin) {
        cout << "Error: input.txt not found!" << endl;
        return 1;
    }
    int sum = 0, num;
    while (fin >> num) {
        sum += num;
    }
    fin.close();
    cout << sum << endl;
    return 0;
}
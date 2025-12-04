//
// Created by Dinara on 04/12/2025.
//
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream fa("a.txt");
    ifstream fb("b.txt");

    if (!fa || !fb) {
        cout << "Error: Could not open one of the files!" << endl;
        return 1;
    }
    int num, count = 0;
    while (fa >> num) {
        count++;
    }
    while (fb >> num) {
        count++;
    }
    fa.close();
    fb.close();
    cout << count << endl;
    return 0;
}
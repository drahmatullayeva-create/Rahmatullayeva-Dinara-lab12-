//
// Created by Dinara on 04/12/2025.
//
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    string text;
    getline(cin, text);
    ofstream fout("message.txt");
    if (!fout) {
        cout << "Error: could not open message.txt!" << endl;
        return 1;
    }
    fout << text;
    fout.close();

    return 0;
}
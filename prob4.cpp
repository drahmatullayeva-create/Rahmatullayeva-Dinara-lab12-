//
// Created by Dinara on 04/12/2025.
//
#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int N;
    cin >> N;
    ofstream fout("count.txt");
    if (!fout) {
        cout << "Error: could not open count.txt!" << endl;
        return 1;
    }
    for (int i = 1; i <= N; i++) {
        fout << i;
        if (i != N) fout << " ";
    }
    fout.close();
    return 0;
}
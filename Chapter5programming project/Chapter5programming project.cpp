#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string filename, town;
    cout << "Enter file name: ";
    cin >> filename;
    cout << "Enter town name: ";
    cin >> town;

    ifstream inputFile(filename);
    if (!inputFile) {
        cout << "Could not open file.\n";
        return 1;
    }

    cout << "\n" << town << " Population Growth\n";
    cout << "(each * = 1,000 people)\n";

    int population, year = 1900;
    while (inputFile >> population) {
        cout << year << " ";
        for (int i = 0; i < population / 1000; i++) {
            cout << "*";
        }
        cout << endl;
        year += 20;
    }

    inputFile.close();
    return 0;
}

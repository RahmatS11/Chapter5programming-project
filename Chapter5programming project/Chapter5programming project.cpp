#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inputFile("LineUp.txt");
    if (!inputFile) {
        cout << "Could not open LineUp.txt\n";
        return 1;
    }

    string name, first, last;
    int count = 0;

    inputFile >> name;
    if (!inputFile) {
        cout << "No names found.\n";
        return 1;
    }

    first = last = name;
    count = 1;

    while (inputFile >> name) {
        count++;
        if (name < first) first = name;
        if (name > last) last = name;
    }

    inputFile.close();

    cout << "Number of students: " << count << endl;
    cout << "First in line: " << first << endl;
    cout << "Last in line: " << last << endl;

    return 0;
}

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream input1("file1.txt");
    ifstream input2("file2.txt");
    ofstream output("output.txt");

    if (!input1 || !input2 || !output) {
        cerr << "Error: Unable to open one or more files." << endl;
        return 1;
    }

    string line1, line2;
    bool hasLine1 = static_cast<bool>(getline(input1, line1));
    bool hasLine2 = static_cast<bool>(getline(input2, line2));

    while (hasLine1 && hasLine2) {
        string key1 = line1.substr(0, line1.find(' ')); 
        string key2 = line2.substr(0, line2.find(' '));

        if (key1 < key2) {
            output << line1 << endl;
            hasLine1 = static_cast<bool>(getline(input1, line1));
        }
        else {
            output << line2 << endl;
            hasLine2 = static_cast<bool>(getline(input2, line2));
        }
    }

    while (hasLine1) {
        output << line1 << endl;
        hasLine1 = static_cast<bool>(getline(input1, line1));
    }

    while (hasLine2) {
        output << line2 << endl;
        hasLine2 = static_cast<bool>(getline(input2, line2));
    }
    
    input1.close();
    input2.close();
    output.close();

    cout << "Files merged successfully." << endl;

    return 0;
}

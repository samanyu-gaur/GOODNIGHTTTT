#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

int main() {
    string name = "Riddhima";
    ifstream inFile("stars.txt");
    ofstream outFile("goodnight.txt");

    if (!inFile) {
        return 1;
    }

    string line;
    while (getline(inFile, line)) {
        cout << line << endl;
        outFile << line << endl;
    }

    vector<string> bigText = {
        " GGGG   OOO   OOO  DDDD  N   N  IIIII  GGGG  H   H  TTTTT",
        "G      O   O O   O D   D NN  N    I   G      H   H    T  ",
        "G  GG  O   O O   O D   D N N N    I   G  GG  HHHHH    T  ",
        "G   G  O   O O   O D   D N  NN    I   G   G  H   H    T  ",
        " GGGG   OOO   OOO  DDDD  N   N  IIIII  GGGG  H   H    T  "
    };

    cout << endl;
    outFile << endl;

    for (const string& s : bigText) {
        cout << s << endl;
        outFile << s << endl;
    }

    string personal = "\nNAME: RIDDHIMA/OKIE DOKIE\nYou will do amazing in your exams, trust, you are SMORT AF!!!! SOJAO!";
    
    cout << personal << endl;
    outFile << personal << endl;

    inFile.close();
    outFile.close();

    return 0;
}

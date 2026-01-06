#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

struct Student {
    string surname;
    string name;
    int grade;
};
// How do you fix the UTF encoding in Visual Studio so in console it would output cyrilics and not replace text with (???????) ?. 
int main() {
    ofstream outFile("students.txt");
    outFile << "Ivanov Ivan 85" << endl;
    outFile << "Petr Petro 60" << endl;
    outFile << "Aaaa BBB 72" << endl;
    outFile << "Test111 Afdb 95" << endl;
    outFile.close();

    ifstream inFile("students.txt");
    int threshold;
    cout << "Enter the grade: ";
    cin >> threshold;

    string sName, name;
    int grade;
    double sum = 0;
    int count = 0;

    cout << "Student with grade below " << threshold << ":" << endl;
    while (inFile >> sName >> name >> grade) {
        if (grade < threshold) {
            cout << sName << " " << name << " (" << grade << ")" << endl;
        }
        sum += grade;
        count++;
    }

    if (count > 0) {
        cout << "\nAverage grade: " << sum / count << endl;
    }

    inFile.close();
    return 0;
}
// 5-2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

int main() {
    ifstream inputFile("LineUp.txt");

    if (!inputFile) {
        cout << "Error: Could not open the file LineUp.txt" << endl;
        return 1;
    }

    string firstStudent, lastStudent, currentName;
    int studentCount = 0;

    if (inputFile >> firstStudent) {
        lastStudent = firstStudent;
        studentCount = 1;

        while (inputFile >> currentName) {
            studentCount++;

            if (currentName < firstStudent) {
                firstStudent = currentName;
            }

            if (currentName > lastStudent) {
                lastStudent = currentName;
            }
        }
    }

    inputFile.close();

    if (studentCount > 0) {
        cout << "Total number of students: " << studentCount << endl;
        cout << "Student at the front of the line: " << firstStudent << endl;
        cout << "Student at the end of the line: " << lastStudent << endl;
    }
    else {
        cout << "The file is empty or no names were found." << endl;
    }

    return 0;
}
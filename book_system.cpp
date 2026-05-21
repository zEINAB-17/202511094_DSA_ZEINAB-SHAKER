#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void showMainMenu();
void handleHistorySection();
void handleLearnSection();
void displayFileContent(const string& filename);

int main() {
    int mainChoice;

    do {
        showMainMenu();
        cout << "Enter your choice: ";
        cin >> mainChoice;

        switch (mainChoice) {
            case 1:
                handleHistorySection();
                break;
            case 2:
                handleLearnSection();
                break;
            case 3:
                cout << "\nExiting the program. Goodbye!\n";
                break;
            default:
                cout << "\nInvalid choice! Please try again.\n";
        }
    } while (mainChoice != 3);

    return 0;
}

void showMainMenu() {
    cout << "\n=============================================\n";
    cout << "     Foundations and History of C++ System   \n";
    cout << "=============================================\n";
    cout << "1. View History of C++\n";
    cout << "2. Learn C++ Concepts\n";
    cout << "3. Exit Program\n";
    cout << "=============================================\n";
}

void handleHistorySection() {
    cout << "\n--- History of C++ Origin & Evolution ---\n";
    displayFileContent("history.txt");
}

void handleLearnSection() {
    int conceptChoice;
    cout << "\n--- Learn C++ Concepts ---\n";
    cout << "1. Data Types\n";
    cout << "2. Control Flow\n";
    cout << "3. Loops\n";
    cout << "4. Arrays\n";
    cout << "5. File Streams\n";
    cout << "Choose a concept to learn: ";
    cin >> conceptChoice;

    cout << "\n=============================================\n";
    switch (conceptChoice) {
        case 1:
            cout << "[Data Types]\n";
            cout << "C++ built-in data types include:\n";
            cout << "- int (Integer numbers)\n";
            cout << "- double / float (Floating point numbers)\n";
            cout << "- char (Single characters)\n";
            cout << "- bool (Boolean values: true/false)\n";
            break;
        case 2:
            cout << "[Control Flow]\n";
            cout << "Control flow structures manage program execution paths:\n";
            cout << "- if / else statements for conditional execution.\n";
            cout << "- switch-case statements for multi-way branching.\n";
            break;
        case 3:
            cout << "[Loops]\n";
            cout << "Loops are used to repeat a block of code:\n";
            cout << "- for loop: Best used when iterations are known.\n";
            cout << "- while loop: Checks condition before execution.\n";
            cout << "- do-while loop: Executes at least once before checking.\n";
            break;
        case 4:
            cout << "[Arrays]\n";
            cout << "Arrays store multiple elements of the same data type consecutively:\n";
            cout << "Example: int sequentialNumbers[5] = {1, 2, 3, 4, 5};\n";
            cout << "Accessed using continuous 0-based indices.\n";
            break;
        case 5:
            cout << "[File Streams]\n";
            cout << "File Handling uses the <fstream> library to communicate with files:\n";
            cout << "- ifstream: Input file stream used to read data from files.\n";
            cout << "- ofstream: Output file stream used to write data to files.\n";
            break;
        default:
            cout << "Invalid concept choice.\n";
    }
    cout << "=============================================\n";
}

void displayFileContent(const string& filename) {
    ifstream inputFile(filename);

    if (!inputFile) {
        cout << "Notice: '" << filename << "' not found. Here is the hardcoded lineage:\n";
        cout << "Fortran -> Algol 60 -> CPL -> BCPL -> C -> C with Classes -> C++\n";
        return;
    }

    string fileLine;
    while (getline(inputFile, fileLine)) {
        cout << fileLine << endl;
    }
    inputFile.close();
}
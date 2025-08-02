#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void writeToFile() {
    // Writing to a file
    ofstream outFile("example.txt"); // Open file in write mode (creates the file if it doesn't exist)
    
    if (!outFile) {
        cerr << "Error opening file for writing!" << endl;
        return;
    }

    outFile << "This is the first line in the file.\n";
    outFile << "This is the second line in the file.\n";

    outFile.close(); // Close the file
    cout << "Data written to file successfully." << endl;
}

void appendToFile() {
    // Appending data to the file
    ofstream outFile("example.txt", ios::app); // Open file in append mode

    if (!outFile) {
        cerr << "Error opening file for appending!" << endl;
        return;
    }

    outFile << "This is a new line added by appending.\n";

    outFile.close(); // Close the file
    cout << "Data appended to file successfully." << endl;
}

void readFromFile() {
    // Reading from a file
    ifstream inFile("example.txt"); // Open file in read mode

    if (!inFile) {
        cerr << "Error opening file for reading!" << endl;
        return;
    }

    string line;
    cout << "Reading from file:\n";
    while (getline(inFile, line)) {
        cout << line << endl; // Print each line
    }

    inFile.close(); // Close the file
}

int main() {
    int choice;

    while (true) {
        cout << "\nFile Handling Menu:\n";
        cout << "1. Write to file\n";
        cout << "2. Append to file\n";
        cout << "3. Read from file\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        cin.ignore(); // To ignore the newline character after the choice input

        switch (choice) {
            case 1:
                writeToFile();
                break;
            case 2:
                appendToFile();
                break;
            case 3:
                readFromFile();
                break;
            case 4:
                cout << "Exiting program...\n";
                return 0;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    }

    return 0;
}

#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;

// 🎯 Center Text
void centerText(string text) {
    int width = 80;
    int space = (width - text.length()) / 2;
    for (int i = 0; i < space; i++) cout << " ";
    cout << text << endl;
}

// 🎯 Line
void printLine() {
    centerText("========================================");
}

int main() {

    system("color F0"); // white bg + black text

    int n;

    cout << "\n\n";
    printLine();
    centerText("CGPA CALCULATOR SYSTEM");
    printLine();

    cout << "\nEnter number of courses: ";
    cin >> n;

    // ❌ validation
    if (n <= 0) {
        centerText("Invalid number of courses!");
        return 0;
    }

    float grade, credit;
    float totalCredits = 0, totalPoints = 0;

    for (int i = 0; i < n; i++) {
        cout << "\n----------------------------------\n";
        cout << "Course " << i + 1 << endl;

        // 🎯 Grade Validation
        do {
            cout << "Enter grade (0 - 4): ";
            cin >> grade;
            if (grade < 0 || grade > 4)
                cout << "Invalid grade! Try again.\n";
        } while (grade < 0 || grade > 4);

        // 🎯 Credit Validation
        do {
            cout << "Enter credit hours: ";
            cin >> credit;
            if (credit <= 0)
                cout << "Invalid credit! Try again.\n";
        } while (credit <= 0);

        totalCredits += credit;
        totalPoints += grade * credit;
    }

    float cgpa = totalPoints / totalCredits;

    printLine();
    centerText("RESULT");
    printLine();

    cout << fixed << setprecision(2);

    centerText("Total Credits: " + to_string((int)totalCredits));
    centerText("CGPA: " + to_string(cgpa));

    if (cgpa >= 3.7)
        centerText("Grade: A");
    else if (cgpa >= 3.0)
        centerText("Grade: B");
    else if (cgpa >= 2.0)
        centerText("Grade: C");
    else
        centerText("Grade: F");

    printLine();

    return 0;
}
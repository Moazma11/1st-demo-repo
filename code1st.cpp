#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of subjects to calculate merit: ";
    cin >> n;

    float totalPoints = 0, totalCredits = 0;

    for (int i = 1; i <= n; i++) {
        float grade, credit;
        cout << "\nSubject " << i << ":\n";
        cout << "Enter grade points (0-10): ";
        cin >> grade;
        cout << "Enter credit hours: ";
        cin >> credit;

        totalPoints += grade * credit;
        totalCredits += credit;
    }

    float cgpa = totalPoints / totalCredits;
    cout << "\nYour CGPA is: " << cgpa << endl;

    return 0;
}

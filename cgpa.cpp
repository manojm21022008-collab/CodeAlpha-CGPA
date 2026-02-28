#include <iostream>
#include <iomanip>
using namespace std;

int main() 
{
    int n;
    cout << "Enter number of courses: ";
    cin >> n;

    float grade, credits;
    float totalCredits = 0;
    float totalGradePoints = 0;

    for(int i = 1; i <= n; i++)
    {
        cout << "\nCourse " << i << endl;

        cout << "Enter grade (e.g., 10, 9, 8...): ";
        cin >> grade;

        cout << "Enter credit hours: ";
        cin >> credits;

        totalCredits += credits;
        totalGradePoints += (grade * credits);
    }

    if(totalCredits == 0)
    {
        cout << "\nInvalid input: Total credits cannot be zero." << endl;
        return 0;
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "\nTotal Credits: " << totalCredits << endl;
    cout << "Total Grade Points: " << totalGradePoints << endl;

    cout << fixed << setprecision(2);
    cout << "Final CGPA: " << cgpa << endl;

    return 0;
}
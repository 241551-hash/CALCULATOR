#include <iostream>
#include <string>
using namespace std;

float calculateGrade(float marks) {
    if (marks >= 90) return 4.0;
    else if (marks >= 80) return 3.0;
    else if (marks >= 70) return 2.0;
    else if (marks >= 60) return 1.0;
    else return 0.0;
}

int main() {
    string name;
    float marks;
    
    cout << "Enter student name: ";
    cin >> name;
    cout << "Enter marks (0-100): ";
    cin >> marks;
    
    float gpa = calculateGrade(marks);
    cout << "Student: " << name << endl;
    cout << "Marks: " << marks << endl;
    cout << "GPA: " << gpa << endl;
    
    return 0;
}
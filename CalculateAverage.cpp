#include <iostream>
using namespace std;

int main() {
    string name;
    int marks[5];
    int total = 0;
    float average;
    char grade;

    cout << "Enter Student Name: ";
    cin >> name;

    cout << "Enter 5 Subject Marks:\n";
    for(int i = 0; i < 5; i++) {
        cin >> marks[i];
        total += marks[i];
    }

    average = total / 5.0;

    if(average >= 90)
        grade = 'A';
    else if(average >= 75)
        grade = 'B';
    else if(average >= 60)
        grade = 'C';
    else
        grade = 'D';

    cout << "\n--- Student Report ---\n";
    cout << "Name    : " << name << endl;
    cout << "Total   : " << total << endl;
    cout << "Average : " << average << endl;
    cout << "Grade   : " << grade << endl;

    return 0;
}
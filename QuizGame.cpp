#include <iostream>
using namespace std;

int main() {
    int answer;
    int score = 0;

    cout << "----- WELCOME TO QUIZ GAME -----\n\n";

    // Question 1
    cout << "Q1. Which language is used for system programming?\n";
    cout << "1) Python\n2) C++\n3) HTML\n4) SQL\n";
    cout << "Enter your answer: ";
    cin >> answer;

    if(answer == 2) {
        cout << "Correct Answer!\n\n";
        score++;
    } else {
        cout << "Wrong Answer! Correct is 2) C++\n\n";
    }

    // Question 2
    cout << "Q2. What is the extension of C++ program?\n";
    cout << "1) .java\n2) .py\n3) .cpp\n4) .txt\n";
    cout << "Enter your answer: ";
    cin >> answer;

    if(answer == 3) {
        cout << "Correct Answer!\n\n";
        score++;
    } else {
        cout << "Wrong Answer! Correct is 3) .cpp\n\n";
    }

    // Question 3
    cout << "Q3. Which symbol is used for single-line comment in C++?\n";
    cout << "1) /* */\n2) #\n3) //\n4) %%\n";
    cout << "Enter your answer: ";
    cin >> answer;

    if(answer == 3) {
        cout << "Correct Answer!\n\n";
        score++;
    } else {
        cout << "Wrong Answer! Correct is 3) //\n\n";
    }

    cout << "----- QUIZ COMPLETED -----\n";
    cout << "Your Score: " << score << " / 3\n";

    if(score == 3)
        cout << "Result: Excellent!\n";
    else if(score == 2)
        cout << "Result: Good!\n";
    else
        cout << "Result: Needs Improvement.\n";

    return 0;
}
#include <iostream>
#include <cstdlib>   // rand()
#include <ctime>     // time()
using namespace std;

int main() {
    srand(time(0));  // initialize random seed
    int secret = rand() % 20 + 1;  // secret number between 1-20
    int guess;
    int attempts = 0;
    const int maxAttempts = 5;

    cout << "🎯 Welcome to Guess the Number Game! 🎯\n";
    cout << "I have chosen a number between 1 and 20.\n";
    cout << "Try to guess it! You have " << maxAttempts << " attempts 💪\n";

    while(attempts < maxAttempts) {
        cout << "\nEnter your guess: ";
        cin >> guess;
        attempts++;

        if(guess > secret)
            cout << "⬇ Too high! Try again.";
        else if(guess < secret)
            cout << "⬆ Too low! Try again.";
        else {
            cout << "🎉 Congrats! You guessed it in " << attempts << " attempts! 🌟";
            break;
        }

        if(attempts == maxAttempts) {
            cout << "\n❌ Game Over! The secret number was " << secret << " 😢";
        }
    }

    cout << "\nThanks for playing! 😄\n";
    return 0;
}
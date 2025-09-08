#include <iostream>
#include <cstdlib>   // rand(), srand()
#include <ctime>     // time()

using namespace std;

int main() {
    // Seed the random number generator with current time
    srand(static_cast<unsigned int>(time(0)));  // use 0 instead of nullptr

    // Generate random number between 1 and 100
    int randomNumber = rand() % 100 + 1;
    int guess = 0;
    int attempts = 0;

    cout << "Guess the number between 1 and 100:" << endl;

    // Loop until correct guess
    while (guess != randomNumber) {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > randomNumber) {
            cout << "Too high! Try again." << endl;
        } else if (guess < randomNumber) {
            cout << "Too low! Try again." << endl;
        } else {
            cout << "?? Congratulations! You guessed the correct number: "
                 << randomNumber << endl;
            cout << "Total attempts: " << attempts << endl;
        }
    }

    return 0;
}

  
  


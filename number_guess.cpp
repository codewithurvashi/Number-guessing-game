#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
void playGame(int attempts) {
    int target = rand() % 100 + 1;
    int guess;
    cout << "\nYou have " << attempts << " attempts to guess the number.\n";
    for (int i = 1; i <= attempts; i++) {
        cout << "Attempt " << i << ": Enter your guess: ";
        cin >> guess;
        if (guess == target) {
            cout << "?? Congratulations! You guessed the number correctly!\n";
            return;
        } 
        else if (guess > target) {
            cout << "?? Too high! Try again.\n";
        } 
        else {
            cout << "?? Too low! Try again.\n";
        }
    }
    cout << "? Game Over! The correct number was: " << target << "\n";
}
void showMenu() {
    cout << "\n===== Number Guessing Game =====\n";
    cout << "1. Easy (10 attempts)\n";
    cout << "2. Intermediate (7 attempts)\n";
    cout << "3. Hard (5 attempts)\n";
    cout << "0. Exit\n";
    cout << "Enter your choice: ";
}
int main() {
    srand(time(0)); 
    int choice;
    cout << "?? Welcome to the Number Guessing Game!\n";
    cout << "Guess a number between 1 and 100.\n";
    do {
        showMenu();
        cin >> choice;
        switch (choice) {
            case 1:
                playGame(10);
                break;
            case 2:
                playGame(7);
                break;
            case 3:
                playGame(5);
                break;
            case 0:
                cout << "?? Thanks for playing!\n";
                break;
            default:
                cout << "?? Invalid choice! Please try again.\n";
        }
    } while (choice != 0);
    return 0;
}

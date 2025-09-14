#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    srand(time(0));

    int secretNumber = rand() % 100 + 1;

    int choice;
    int chances;
    int guess;

    cout << "==============================\n";
    cout << "   Welcome to Guess the Number!\n";
    cout << "==============================\n";
    cout << "Select Difficulty Level:\n";
    cout << "1. Easy   (10 chances)\n";
    cout << "2. Medium (7 chances)\n";
    cout << "3. Hard   (5 chances)\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) chances = 10;
    else if (choice == 2) chances = 7;
    else if (choice == 3) chances = 5;
    else
    {
        cout << "Invalid choice! Defaulting to Easy level.\n";
        chances = 10;
    }

    cout << "\nI have chosen a number between 1 and 100.\n";
    cout << "Can you guess it? Let's start!\n\n";

    for (int i = 1; i <= chances; i++)
    {
        cout << "Attempt " << i << " of " << chances << ": ";
        cin >> guess;

        if (guess == secretNumber)
        {
            cout << " Congratulations! You guessed the number in " << i << " tries!\n";
            return 0;
        }
        else if (guess < secretNumber)
        {
            cout << "Too low! Try a higher number.\n";
        }
        else
        {
            cout << "Too high! Try a lower number.\n";
        }

        cout << "Remaining chances: " << (chances - i) << "\n\n";
    }

    cout << " Game Over! The secret number was: " << secretNumber << "\n";

    return 0;
}

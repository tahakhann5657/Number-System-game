
#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main()
{
    srand(time(0));

    int num = (rand() % 100) + 1;
    int guess = 0;
    int start = 0;
    int tries = 10;

    // SECTION 1: MAIN MENU

    do
    {
        cout << "\n\t**** Main Menu ****" << endl;
        cout << "\t**** Press 1 to Start Game ****" << endl;

        cin >> start;

        if (start != 1)
        {
            cout << "\nInvalid Input. Try Again!" << endl;
        }

    } while (start != 1);


    // SECTION 2: GUESSING GAME

    cout << "\nGuess The Generated Number!" << endl;
    cout << "\nHINT: It's between 1 and 100!" << endl;

    do
    {
        cout << "\nEnter your guess: ";
        cin >> guess;

        tries--;

        if (guess == num)
        {
            cout << "\nCorrect! The number was: " << num << endl;
        }

        else if (guess > num)
        {
            cout << "\nToo High!" << endl;
        }

        else
        {
            cout << "\nToo Low!" << endl;
        }

        if (guess != num && tries > 0)
        {
            cout << "Guesses Left: " << tries << endl;
        }

    } while (guess != num && tries > 0);


    // SECTION 3: FINAL RESULTS

    if (guess == num)
    {
        cout << "\nCongratulations! You won!" << endl;
        cout << "Attempts used: " << 10 - tries << endl;
    }

    else
    {
        cout << "\nGame Over!" << endl;
        cout << "The correct number was: " << num << endl;
    }

    return 0;
}

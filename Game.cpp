#include<iostream>
#include<ctime>

using namespace std;

// Function Definition for the delay loop
void delay()
{
    for(int i = 0; i < 300000000; i++) 
    {
        // Leaving this empty creates the pause
    }
}

int main()
{
    // Initialize variables for player and enemy health, and enemy choice
    int hp;
    char choice = '0'; // Changed to char to handle invalid text input without crashing
    int playerHp = 100;

    // Seed the random number generator using the current time
    srand(time(0));

    // Display the game introduction
    cout << "WELCOME TO DICE DUEL!" << endl;
    cout << "Your HP is 100. Fight your opponent in a battle of luck" << endl;

    // Loop until the player enters a valid opponent character ('1', '2', or '3')
    while(choice < '1' || choice > '3')
    {
        cout << "Choose your opponent:" << endl;
        cout << "1. Monster (100 hp)" << endl;
        cout << "2. Goblin (120 hp)" << endl;
        cout << "3. Zombie (140 hp)" << endl;

        cin >> choice;

        if(choice < '1' || choice > '3')
        {
            cout << "Invalid choice. Pick number from 1 to 3." << endl;
        }
    }

    // Clear the input buffer to prevent skipping the first press enter prompt
    cin.ignore(100, '\n');

    // Set the selected opponent's health based on the player's choice
    if(choice == '1')
    {
        hp = 100;
        cout << "Monster selected. HP = 100" << endl;
    }
    else if(choice == '2')
    {
        hp = 120;
        cout << "Goblin selected. HP = 120" << endl;
    }
    else
    {
        hp = 140;
        cout << "Zombie selected. HP = 140" << endl;
    }

    // Main game loop: runs as long as both the player and opponent are alive
    do
    {
        // Player's turn: wait for enter key and roll a 6-sided die
        cout << "--- Your Turn ---" << endl;
        // Call the delay function after the round results and HP updates are printed
        delay();
        cout << "Press Enter to roll your dice...";
        cin.get();

        int pDiceNo = rand() % 6 + 1;
        cout << "You rolled: " << pDiceNo << endl;
        // Call the delay function after the round results and HP updates are printed
        delay();

        // Opponent's turn: automatically roll a 6-sided die
        cout << "--- Opponent's Turn ---" << endl;

        // Call the delay function to create a natural pause
        delay();

        int oDiceNo = rand() % 6 + 1;
        cout << "Opponent rolled: " << oDiceNo << endl;

        // Call the delay function after opponent rolled
        delay();

        // Compare dice rolls, apply 20 damage to the loser, and show BOTH health bars
        if(pDiceNo > oDiceNo)
        {
            hp -= 20;
            cout << "You hit the opponent!" << endl;
            // Call the delay function after the round results and HP updates are printed
            delay();
            cout << "Player HP = " << playerHp << " | Opponent HP = " << hp << endl;
        }
        else if(oDiceNo > pDiceNo)
        {
            playerHp -= 20;
            cout << "You got hit!" << endl;
            // Call the delay function after the round results and HP updates are printed
            delay();
            cout << "Player HP = " << playerHp << " | Opponent HP = " << hp << endl;
        }
        else
        {
            cout << "Draw round!" << endl;
        }

        // Call the delay function after the round results and HP updates are printed
        delay();

    } while(playerHp > 0 && hp > 0);

    // End of the game: display the final match outcome
    cout << "--- GAME OVER ---" << endl;
    
    // Call the delay function before declaring the final result
    delay();

    if(playerHp == 0)
    {
        cout << "You lost! Try again." << endl;
    }
    else
    {
        cout << "You won! Lucky win!" << endl;
    }

    return 0;
}
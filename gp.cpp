#include <iostream>
#include <cstdlib>   // for rand() and srand()
#include <ctime>     // for time()

using namespace std;

int main() {
    // Step 1: Seed random number generator
    srand(time(0));

    // Step 2: Define choices
    string choices[3] = {"rock", "paper", "scissors"};

    // Step 3: Get user choice
    string user_choice;
    cout << "Enter your choice (rock, paper, scissors): ";
    cin >> user_choice;

    // Step 4: Generate computer choice
    int randomIndex = rand() % 3;
    string computer_choice = choices[randomIndex];

    cout << "You chose: " << user_choice << endl;
    cout << "Computer chose: " << computer_choice << endl;

    // Step 5: Decide winner
    if (user_choice == computer_choice) {
        cout << "It's a tie!" << endl;
    } else if ((user_choice == "rock" && computer_choice == "scissors") ||
               (user_choice == "paper" && computer_choice == "rock") ||
               (user_choice == "scissors" && computer_choice == "paper")) {
        cout << "You win!" << endl;
    } else {
        cout << "Computer wins!" << endl;
    }

    return 0;
}

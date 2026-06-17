#include <iostream>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    while (true) {
        // Board positions
        char pos1 = ' ', pos2 = ' ', pos3 = ' ';
        char pos4 = ' ', pos5 = ' ', pos6 = ' ';
        char pos7 = ' ', pos8 = ' ', pos9 = ' ';

        int mode;
        int moves = 0;
        bool player1Turn = true;
        bool gameOver = false;

        cout << "Choose Mode:\n1. Player vs Computer\n2. Player vs Player\nEnter choice: ";
        cin >> mode;

        // show positions
        cout << "\n--- Tic Tac Toe ---\n";
        cout << "Positions:\n";
        cout << " 1 | 2 | 3\n";
        cout << "---+---+---\n";
        cout << " 4 | 5 | 6\n";
        cout << "---+---+---\n";
        cout << " 7 | 8 | 9\n\n";

        while (!gameOver && moves < 9) {
            // display board
            cout << " " << pos1 << " | " << pos2 << " | " << pos3 << "\n";
            cout << "---+---+---\n";
            cout << " " << pos4 << " | " << pos5 << " | " << pos6 << "\n";
            cout << "---+---+---\n";
            cout << " " << pos7 << " | " << pos8 << " | " << pos9 << "\n\n";

            int choice;

            if (player1Turn || mode == 2) {
                cout << "Player " << (player1Turn ? "1 (X)" : "2 (O)") << ", enter position (1-9): ";
                cin >> choice;
            }
            else {
                // computer chooses random empty position
                do {
                    choice = rand() % 9 + 1;
                } while ((choice == 1 && pos1 != ' ') || (choice == 2 && pos2 != ' ') || (choice == 3 && pos3 != ' ') ||
                    (choice == 4 && pos4 != ' ') || (choice == 5 && pos5 != ' ') || (choice == 6 && pos6 != ' ') ||
                    (choice == 7 && pos7 != ' ') || (choice == 8 && pos8 != ' ') || (choice == 9 && pos9 != ' '));
                cout << "Computer chooses: " << choice << "\n";
            }

            char mark = player1Turn ? 'X' : 'O';
            bool validMove = true;

            // mark the chosen position
            if (choice == 1 && pos1 == ' ') pos1 = mark;
            else if (choice == 2 && pos2 == ' ') pos2 = mark;
            else if (choice == 3 && pos3 == ' ') pos3 = mark;
            else if (choice == 4 && pos4 == ' ') pos4 = mark;
            else if (choice == 5 && pos5 == ' ') pos5 = mark;
            else if (choice == 6 && pos6 == ' ') pos6 = mark;
            else if (choice == 7 && pos7 == ' ') pos7 = mark;
            else if (choice == 8 && pos8 == ' ') pos8 = mark;
            else if (choice == 9 && pos9 == ' ') pos9 = mark;
            else validMove = false;

            if (!validMove) {
                cout << "Invalid move! Try again.\n";
                continue;
            }

            moves++;

            // check winner
            char winner = ' ';
            if (pos1 == pos2 && pos2 == pos3 && pos1 != ' ') winner = pos1;
            else if (pos4 == pos5 && pos5 == pos6 && pos4 != ' ') winner = pos4;
            else if (pos7 == pos8 && pos8 == pos9 && pos7 != ' ') winner = pos7;
            else if (pos1 == pos4 && pos4 == pos7 && pos1 != ' ') winner = pos1;
            else if (pos2 == pos5 && pos5 == pos8 && pos2 != ' ') winner = pos2;
            else if (pos3 == pos6 && pos6 == pos9 && pos3 != ' ') winner = pos3;
            else if (pos1 == pos5 && pos5 == pos9 && pos1 != ' ') winner = pos1;
            else if (pos3 == pos5 && pos5 == pos7 && pos3 != ' ') winner = pos3;

            if (winner != ' ') {
                // final board
                cout << "\nFinal Board:\n";
                cout << " " << pos1 << " | " << pos2 << " | " << pos3 << "\n";
                cout << "---+---+---\n";
                cout << " " << pos4 << " | " << pos5 << " | " << pos6 << "\n";
                cout << "---+---+---\n";
                cout << " " << pos7 << " | " << pos8 << " | " << pos9 << "\n\n";

                if (mode == 1 && !player1Turn)
                    cout << "Computer wins!\n";
                else
                    cout << "Player " << (winner == 'X' ? 1 : 2) << " wins!\n";

                gameOver = true;
            }
            else if (moves == 9) {
                cout << "Game Drawn!\n";
                gameOver = true;
            }

            player1Turn = !player1Turn;  // switch turn
        }

        char again;
        cout << "Do you want to play again? (Y/N): ";
        cin >> again;
        if (tolower(again) != 'y')
            break;
    }

    return 0;
}
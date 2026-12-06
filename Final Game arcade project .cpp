#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// ==============TicTacToe Game================
class TicTacToe {
private:
    char board[9];
public:
    TicTacToe() {
       for(int i = 0; i < 9; i++)
         board[i] = '1' + i;
    }
    void displayBoard() {
        cout << "                                           " << endl;
        cout << " " << board[0] << " | " << board[1] << " | " << board[2] << endl;
        cout << "---+---+---" << endl;
        cout << " " << board[3] << " | " << board[4] << " | " << board[5] << endl;
        cout << "---+---+---" << endl;
        cout << " " << board[6] << " | " << board[7] << " | " << board[8] << endl;
    }
    bool checkWin(char p) {
        return
        (board[0]==p && board[1]==p && board[2]==p) ||
        (board[3]==p && board[4]==p && board[5]==p) ||
        (board[6]==p && board[7]==p && board[8]==p) ||
        (board[0]==p && board[3]==p && board[6]==p) ||
        (board[1]==p && board[4]==p && board[7]==p) ||
        (board[2]==p && board[5]==p && board[8]==p) ||
        (board[0]==p && board[4]==p && board[8]==p) ||
        (board[2]==p && board[4]==p && board[6]==p);
    }
    void play() {
        int pos, moves = 0;
        char player = 'X';
        while(true) {
            displayBoard();
            cout << " Player " << player << " Enter position (1-9): " << endl;
            cin >> pos;
			if(pos < 1 || pos > 9 || board[pos-1]=='X' || board[pos-1]=='O') {
                cout << "Invalid move!" <<endl;
                continue;
            }
			 board[pos-1] = player;
             moves++;
            if(checkWin(player)) {
                displayBoard();
                cout << " Player " << player << " Wins! " <<endl;
                break;
            }
            if(moves == 9) {
                displayBoard();
                cout << " Game Draw! " <<endl;
                break;
            }
            if (player =='X'){
            	player = 'O';}
            else {
            	player = 'X';}
        }
    }
};

// ================= ROCK PAPER SCISSORS =================

class RockPaperScissors {
private:
    int a, b, s, c, m, d;
public:
    RockPaperScissors() {
        c = 0; 
        m = 0; 
        d = 0; 
    }
    void play() {
        cout << "---------------------------------------------" << endl;
        cout << "ROCK , PAPER AND SCISSORS" << endl;
        cout << "---------------------------------------------" << endl;
        cout << "Enter 1 to START the game : " << endl;
        cin >>s;
		if (s == 1 || s == 2202) {
            cout << "      HELLO! now we will play the game.     " << endl;       
		    cout << " Rules of the game: " << endl;
            cout << "1. If your score reaches 3.....YOU WIN!" << endl;
            cout << "2. If computer's score reaches 3.....YOU LOSE!" <<endl;
            cout << "3. If draw reaches 3....GAME DRAW" << endl;

            cout << "      And you have three changes.           " << endl;
            cout << "                                            " << endl;
            cout << "               1:  ROCK                     " << endl;
            cout << "                                            " << endl;
            cout << "               2:  PAPER                    " << endl;
            cout << "                                            " << endl;
            cout << "               3:  SCISSORS                 " << endl;
            cout << "                                            " << endl;
            cout << "               4:  EXIT                     " << endl;
        } else {
            cout << "      You chose not to play.                " << endl;
            exit(0);
        }
        do {
            srand(time(0));
            a = rand() % 3 + 1; 
            if (s == 2202) {
                cout << endl << a << endl;
            }
            cout << "Enter your choice : ";
            cin >> b;
            if (a == 1 && b == 1) {
                cout << "Mine is ROCK" << endl;
                cout << "DRAW" << endl;
                d++;
            } else if (a == 1 && b == 2) {
                cout << "Mine is ROCK" << endl;
                cout << "You WIN" << endl;
                m++;
            } else if (a == 1 && b == 3) {
                cout << "Mine is ROCK" << endl;
                cout << "You LOSE" << endl;
                c++;
            }
            else if (a == 2 && b == 1) {
                cout << "Mine is PAPER" << endl;
                cout << "You LOSE" << endl;
                c++;
            } else if (a == 2 && b == 2) {
                cout << "Mine is PAPER" << endl;
                cout << "DRAW" << endl;
                d++;
            } else if (a == 2 && b == 3) {
                cout << "Mine is PAPER" << endl;
                cout << "You WIN" << endl;
                m++;
            }
            else if (a == 3 && b == 1) {
                cout << "Mine is SCISSORS" << endl;
                cout << "You WIN" << endl;
                m++;
            } else if (a == 3 && b == 2) {
                cout << "Mine is SCISSORS" << endl;
                cout << "You LOSE" << endl;
                c++;
            } else if (a == 3 && b == 3) {
                cout << "Mine is SCISSORS" << endl;
                cout << "DRAW" << endl;
                d++;
            } 
            else if (b == 4) {
                cout << "EXIT" << endl;
                exit(0);
            } else {
                cout << "ERORRRRRRRRRRRRRRRRRRRRR" << endl;
            }

        } while (m < 3 && c < 3 and d < 3);
        cout << "_______________________" << endl;
        cout << "      YOUR SCORE IS : " << m << endl;
        cout << "      MY SCORE IS   : " << c << endl;
        cout << "      TOTAL DRAWS   : " << d << endl;
        cout << "_______________________" << endl;
        if (d==3) 
		{cout << " GAME DRAW..." <<endl;
		}
        else if (m == 3) {
            cout << "  YOU WIN..." << endl;
        } else if (c == 3) {
            cout << "YOU LOSE..." << endl;
            cout << "  BETTER LUCK  " << endl;
            cout << "  NEXT TIME    " << endl;
        } else {
            cout << "  YOU WIN      " << endl;
        }
    }
};

class NumberGuessingGame {
private:
    int a, b, s, choice, i, chances, lo;
public:
    NumberGuessingGame() {
        i = 0;       
        lo = 1;      
        chances = 0; 
    }
    void play() {
        cout << "--------------------------------------------------------" << endl;
        cout << "--------------------------------------------------------" << endl;
        cout << "               NUMBER GUESSING GAME                     " << endl;
        cout << "--------------------------------------------------------" << endl;
        cout << "--------------------------------------------------------" << endl;
        
        cout << "               Enter 1 to start the game                " << endl;
        cin >> s;
		 if (s == 1) {
            cout << "         Hello! Now we will play the game.      " << endl;
            cout << "         Which mode do you want to play?        " << endl;
            cout << "                  1.EASY (7 chances)                " << endl;
            cout << "                  2.MEDIUM (5 chances)              " << endl;
            cout << "                  3.HARD (3 chances)                " << endl;
        } else {
            cout << "                         GAME END               " << endl;
            exit(0);
        }
        cout << "                   Enter your choice.               " << endl;
        cin >> choice;
        cout << "  Guess the number between 1 to 99...               " << endl;
        if (choice == 1) {
            chances = 7;
          cout << "You have 7 chances...                             " << endl;
        } else if (choice == 2) {
            chances = 5;
          cout << "You have 5 chances...                             " << endl;
        } else if (choice == 3) {
            chances = 3;
          cout << "You have 3 chances...                             " << endl;
        } else {
            cout << "Invalid choice..." << endl;
            exit(0);
        }
        srand(time(0));
        a = rand() % 99 + 1; 
        do {
            cout << "Enter your guess:" << endl;
            cin >> b;
            i++;
            if (a > b) {
                cout << "Its lower." << endl; 
            } else if (a < b) {
                cout << "Its greater." << endl;   
            }
        } while (a != b && i < chances);
        if (a == b) {
            cout << "You WIN..." << endl;
        } else {
            cout << "You LOSE..." << endl;
            cout << "The number was: " << a << endl;
        }
    }
};

// ================= GAME ARCADE =================
class GameArcade {
public:
    void start() {
        int choice;

        cout << "================================\n";
        cout << "     WELCOME TO GAME ARCADE\n";
        cout << "================================\n";

        cout << "1. Tic Tac Toe\n";
        cout << "2. Rock Paper Scissors\n";
        cout << "3. Number Guessing\n";

        cout << "Enter your choice: ";
        cin >> choice;

        if(choice == 1) {
            TicTacToe game;
            game.play();
        }
        else if(choice == 2) {
            RockPaperScissors game;
            game.play();
        }
        else if(choice == 3) {
            NumberGuessingGame game;
            game.play();
        }
        else {
            cout << "Invalid Choice!" <<endl;
        }
    }
};
int main() {
    GameArcade arcade;
    arcade.start();
    return 0;
}
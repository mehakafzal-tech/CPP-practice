#include <iostream>
using namespace std;

char board[3][3] = { {'1', '2', '3'},
                     {'4', '5', '6'},
                     {'7', '8', '9'} };
char current_marker;
int current_player;

void drawBoard() {
    // Function to display the current state of the board
    cout << "Tic Tac Toe Board:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }
        cout << "\n";
        if (i < 2) cout << "--|---|--\n";
    }
    cout << endl;
}

bool placeMarker(int slot) {
    // Function to place a marker on the board
    int row = (slot - 1) / 3;
    int col = (slot - 1) % 3;
    if (board[row][col] != 'X' && board[row][col] != 'O') {
        board[row][col] = current_marker;
        return true;
    } else {
        return false;
    }
}

int checkWin() {
    // Function to check the board for a win condition
    for (int i = 0; i < 3; i++) {
        // Check rows and columns
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2]) return current_player;
        if (board[0][i] == board[1][i] && board[1][i] == board[2][i]) return current_player;
    }
    // Check diagonals
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2]) return current_player;
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0]) return current_player;

    return 0; // No winner yet
}

void swapPlayerAndMarker() {
    // Function to swap between players
    if (current_marker == 'X') current_marker = 'O';
    else current_marker = 'X';
    
    current_player = (current_player == 1) ? 2 : 1;
}

void game() {
    // Main function to manage game flow
    cout << "Welcome to Tic Tac Toe!\n";
    current_player = 1;
    current_marker = 'X';
    
    drawBoard();

    int player_won;
    for (int i = 0; i < 9; i++) {
        int slot;
        cout << "Player " << current_player << " (" << current_marker << "), enter your slot: ";
        cin >> slot;

        if (slot < 1 || slot > 9) {
            cout << "Invalid slot! Try again.\n";
            i--; // Let the player try again
            continue;
        }
        
        if (!placeMarker(slot)) {
            cout << "Slot already taken! Try again.\n";
            i--; // Let the player try again
            continue;
        }
        
        drawBoard();
        
        player_won = checkWin();
        
        if (player_won != 0) {
            cout << "Player " << player_won << " wins! Congratulations!\n";
            break;
        }

        swapPlayerAndMarker();
    }
    
    if (player_won == 0) cout << "It's a tie!\n";
}

int main() {
    game();
    return 0;
}

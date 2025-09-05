#include <iostream>
using namespace std;

void drawBoard(char board[3][3]) {
    for (int i = 0; i < 3; i++) {
        cout << board[i][0] << "|"
             << board[i][1] << "|"
             << board[i][2] << endl;

        if (i != 2) cout << "-----" << endl;
    }
}

int main() {
    char tttb[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };

    // game conditions
    bool xWinner = false, oWinner = false, boardFull = false, validInput = false;
    // user input variables
    unsigned int x, y;

    // Draw initial board
    drawBoard(tttb);

    while (!(xWinner || oWinner) && !boardFull) {
        // Get X input
        validInput = false;
        do {
            cout << "Where do you want to place an X?" << endl;
            cout << "Row (1-3): ";
            cin >> x;
            cout << "Col (1-3): ";
            cin >> y;

            if (x < 1 || x > 3 || y < 1 || y > 3) {
                cout << "Invalid input, please enter numbers between 1 and 3." << endl;
                continue;
            }

            x--; // convert to 0-based index
            y--;

            if (tttb[x][y] != ' ') {
                cout << "Location already taken." << endl;
                continue;
            }

            validInput = true;
        } while (!validInput);

        tttb[x][y] = 'X';
        drawBoard(tttb);

        // Check for X winner
        xWinner = false;
        for (int i = 0; i < 3; i++) {
            xWinner = xWinner || (tttb[i][0] == 'X' && tttb[i][1] == 'X' && tttb[i][2] == 'X'); // row
            xWinner = xWinner || (tttb[0][i] == 'X' && tttb[1][i] == 'X' && tttb[2][i] == 'X'); // col
        }
        xWinner = xWinner || (tttb[0][0] == 'X' && tttb[1][1] == 'X' && tttb[2][2] == 'X'); // diag
        xWinner = xWinner || (tttb[0][2] == 'X' && tttb[1][1] == 'X' && tttb[2][0] == 'X'); // anti-diag

        if (xWinner) {
            cout << "X wins!" << endl;
            break;
        }

        // Get O input
        validInput = false;
        do {
            cout << "Where do you want to place an O?" << endl;
            cout << "Row (1-3): ";
            cin >> x;
            cout << "Col (1-3): ";
            cin >> y;

            if (x < 1 || x > 3 || y < 1 || y > 3) {
                cout << "Invalid input, please enter numbers between 1 and 3." << endl;
                continue;
            }

            x--; // convert to 0-based index
            y--;

            if (tttb[x][y] != ' ') {
                cout << "Location already taken." << endl;
                continue;
            }

            validInput = true;
        } while (!validInput);

        tttb[x][y] = 'O';
        drawBoard(tttb);

        // Check for O winner
        oWinner = false;
        for (int i = 0; i < 3; i++) {
            oWinner = oWinner || (tttb[i][0] == 'O' && tttb[i][1] == 'O' && tttb[i][2] == 'O'); // row
            oWinner = oWinner || (tttb[0][i] == 'O' && tttb[1][i] == 'O' && tttb[2][i] == 'O'); // col
        }
        oWinner = oWinner || (tttb[0][0] == 'O' && tttb[1][1] == 'O' && tttb[2][2] == 'O'); // diag
        oWinner = oWinner || (tttb[0][2] == 'O' && tttb[1][1] == 'O' && tttb[2][0] == 'O'); // anti-diag

        if (oWinner) {
            cout << "O wins!" << endl;
            break;
        }

        // Check if board is full
        boardFull = true;
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (tttb[i][j] == ' ')
                    boardFull = false;
            }
        }

        if (boardFull) {
            cout << "Tie!" << endl;
            break;
        }
    }

    return 0;
}

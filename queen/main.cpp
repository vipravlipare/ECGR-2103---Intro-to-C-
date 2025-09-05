#include <iostream>
#include <array>
#include <string>

using namespace std;

void insertQueen(char board[8][8]){
    for(int x = 0; x < 8; x++){
        for(int y = 0; y < 8; y++){
            if('q' == board[x][y] || 'q' == board[y][x]){
                board[x][y] = 'q';
            }
        }
    }
}

void drawBoard(char board[8][8]){
    for(int x = 0; x < 8; x++){
        for(int y = 0; y < 8; y++){
            cout << ' ';
        }
        cout << endl;
    }
}

int main(){
    int x = 8;
    int y = 8;
    char board[8][8];

    insertQueen(board);
    drawBoard(board);
}
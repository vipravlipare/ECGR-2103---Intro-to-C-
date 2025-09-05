#include <iostream>
#include <string>
#include <array>
#include <stdlib.h>
#include <time.h>
#include <stdio.h>
#include <sstream>

using namespace std;

//Make a dice
int dice(){
    int dices;
    dices = (rand()%6) + 1;
    cout << "Rolling the Dice ... " << endl;
    cout << "The number is " << dices << endl;
    return dices;
}

//Print Winner Statement, after Checking Conditions
void winner(int x, int y, int counter, int w, int z, int choice){
    if(choice == 4){
        if(x == 99 || y == 99 || w == 99 || z == 99){
            if(x == 99){
                cout << "Good Game, Player1, you have won" << endl;
            }
            else if(y == 99){
                cout << "Good Game, Player2, you have won" << endl;
            }
            else if(w == 99){
                cout << "Good Game, Player3, you have won" << endl;
            }
            else if(z == 99){
                cout << "Good Game, Player4, you have won" << endl;
            }
            cout << "This game took " << counter << " turns." << endl;
        }
    }
    else if(choice == 3){
        if(x == 99 || y == 99 || w == 99){
            if(x == 99){
                cout << "Good Game, Player1, you have won" << endl;
            }
            else if(y == 99){
                cout << "Good Game, Player2, you have won" << endl;
            }
            else if(w == 99){
                cout << "Good Game, Player3, you have won" << endl;
            }
            cout << "This game took " << counter << " turns." << endl;
        }
    }
    else if(choice == 2){
        if(x == 99 || y == 99){
            if(x == 99){
                cout << "Good Game, Player1, you have won" << endl;
            }
            else if(y == 99){
                cout << "Good Game, Player2, you have won" << endl;
            }
            cout << "This game took " << counter << " turns." << endl;
        }
    }
}

//Input Statements
void enter(int input){
    cout << "Enter (1 - 9) to continue. Any (non-integer) value will skip to the end of the game" << endl;
    cin >> input;
}

//Snakes and Ladders checkers
void check(int &pos){
    switch(pos){
        // Snakes
        case 16: pos = 6; cout << "OOPS... You ran into a SNAKE!" << endl; break;
        case 53: pos = 33; cout << "OOPS... You ran into a SNAKE!" << endl; break;
        case 61: pos = 18; cout << "OOPS... You ran into a SNAKE!" << endl; break;
        case 63: pos = 59; cout << "OOPS... You ran into a SNAKE!" << endl; break;
        case 86: pos = 35; cout << "OOPS... You ran into a SNAKE!" << endl; break;
        case 92: pos = 72; cout << "OOPS... You ran into a SNAKE!" << endl; break;
        case 93: pos = 74; cout << "OOPS... You ran into a SNAKE!" << endl; break;
        case 97: pos = 78; cout << "OOPS... You ran into a SNAKE!" << endl; break;

        // Ladders
        case 1: pos = 37; cout << "YAY! you climbed a ladder!!!" << endl; break;
        case 3: pos = 13; cout << "YAY! you climbed a ladder!!!" << endl; break;
        case 8: pos = 30; cout << "YAY! you climbed a ladder!!!" << endl; break;
        case 20: pos = 41; cout << "YAY! you climbed a ladder!!!" << endl; break;
        case 27: pos = 83; cout << "YAY! you climbed a ladder!!!" << endl; break;
        case 50: pos = 66; cout << "YAY! you climbed a ladder!!!" << endl; break;
        case 71: pos = 90; cout << "YAY! you climbed a ladder!!!" << endl; break;
        case 79: pos = 98; cout << "YAY! you climbed a ladder!!!" << endl; break;

        default: break;
    }
}

//Function to draw board
void drawBoard(int x, int y, int w, int z, int choice){
    string bor[100];
    for(int i = 0; i < 100; i++){
        int a = i + 1;
        stringstream ss;
        ss << a;
        bor[i] = ss.str();
    }
    // Snake placement
    bor[16] = "S1B"; bor[6] = "S1E";
    bor[53] = "S2B"; bor[33] = "S2E";
    bor[61] = "S3B"; bor[18] = "S3E";
    bor[63] = "S4B"; bor[59] = "S4E";
    bor[86] = "S5B"; bor[35] = "S5E";
    bor[92] = "S6B"; bor[72] = "S6E";
    bor[93] = "S7B"; bor[74] = "S7E";
    bor[97] = "S8B"; bor[78] = "S8E";

    // Ladder placement
    bor[1] = "L1B"; bor[37] = "L1E";
    bor[3] = "L2B"; bor[13] = "L2E";
    bor[8] = "L3B"; bor[30] = "L3E";
    bor[20] = "L4B"; bor[41] = "L4E";
    bor[27] = "L6B"; bor[83] = "L6E";
    bor[50] = "L5B"; bor[66] = "L5E";
    bor[71] = "L7B"; bor[90] = "L7E";
    bor[79] = "L8B"; bor[98] = "L8E";

    // Player markers
    if(choice >= 2){
        if(x == y) bor[x] = "XY";
        else { bor[x] = "X"; bor[y] = "Y"; }
    }
    if(choice >= 3){
        bor[w] = (bor[w] == "X") ? "XW" : "W";
    }
    if(choice == 4){
        bor[z] = "Z";
    }

    // Print board
    for(int row = 9; row >= 0; row--){
        if(row % 2 == 0){
            for(int col = 0; col < 10; col++)
                cout << "|" << bor[row*10 + col] << "\t";
        } else {
            for(int col = 9; col >= 0; col--)
                cout << "|" << bor[row*10 + col] << "\t";
        }
        cout << "|" << endl;
    }
}

//Main Function
int main(){
    srand(time(0));
    int x=0,y=0,w=0,z=0,choice,counter=0;
    int xRoll,yRoll,wRoll,zRoll,input;

    cout << "Lets Play Snakes and Ladders" << endl;
    cout << "If you land on snakes you go down, if you land on ladder you go up" << endl;
    cout << "Whoever gets to 100 first wins" << endl;
    cout << "Player1 is X, Player2 is Y, (Optional) - Player3 is W, and Player4 is Z" << endl;
    cout << "Please pick a number 2 through 4 for how many players there are" << endl;
    cin >> choice;

    if(choice == 2){
        while(x < 99 && y < 99){
            counter++;
            enter(input);
            xRoll = dice(); yRoll = dice();
            if(x + xRoll <= 99) x += xRoll;
            if(y + yRoll <= 99) y += yRoll;
            check(x); check(y);
            drawBoard(x,y,w,z,choice);
        }
        winner(x,y,counter,w,z,choice);
    }
    else if(choice == 3){
        while(x < 99 && y < 99 && w < 99){
            counter++;
            enter(input);
            xRoll = dice(); yRoll = dice(); wRoll = dice();
            if(x + xRoll <= 99) x += xRoll;
            if(y + yRoll <= 99) y += yRoll;
            if(w + wRoll <= 99) w += wRoll;
            check(x); check(y); check(w);
            drawBoard(x,y,w,z,choice);
        }
        winner(x,y,counter,w,z,choice);
    }
    else if(choice == 4){
        while(x < 99 && y < 99 && w < 99 && z < 99){
            counter++;
            enter(input);
            xRoll = dice(); yRoll = dice(); wRoll = dice(); zRoll = dice();
            if(x + xRoll <= 99) x += xRoll;
            if(y + yRoll <= 99) y += yRoll;
            if(w + wRoll <= 99) w += wRoll;
            if(z + zRoll <= 99) z += zRoll;
            check(x); check(y); check(w); check(z);
            drawBoard(x,y,w,z,choice);
        }
        winner(x,y,counter,w,z,choice);
    }
}

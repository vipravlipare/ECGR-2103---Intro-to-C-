#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

int main(){
    int choice;
    
    srand(time(0));
    
    int num = rand()%10 + 1;
    
    cout << "Please guess a value between 1 - 10" << endl;
    cin >> choice;
    
    //User Guesses right on first try
    if(num == choice){
        cout << "You guessed correctly!" << endl;
    }
    
    //User learns High or Low first time
    else if(num != choice){
        if(num < choice){
            cout << "Lower" << endl;
        }
        if(num > choice){
            cout << "Higher" << endl;
        }
        //Guesses second time
        cout << "Please guess a value between 1 - 10" << endl;
        cin >> choice;
        //User wins with second guess
        if(num == choice){
            cout << "You guessed correctly!" << endl;
        }
        //User learns high or low second time
        else if(num != choice){
            if(num < choice){
                cout << "Lower" << endl;
            }
            if(num > choice){
                cout << "Higher" << endl;
            }
            //User guesses third time
            cout << "Please guess a value between 1 - 10" << endl;
            cin >> choice;
            //User wins
            if(num == choice){
                cout << "You guessed correctly!" << endl;
            }
            //User loses
            if(num != choice){
                cout << "You lose. How sad." << endl;
            }
        }
    }
}

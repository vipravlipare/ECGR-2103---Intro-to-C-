#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

int main(){
    int choice;
    srand(time(0));
    
    cout << "Choose as value between 0 - 3" << endl;
    cin >> choice;
    
    if(rand()%3 == choice)
    {
        cin >> choice;
        if(rand()%3 == choice)
        {
            cin >> choice;
            if(rand()%3 == choice)
            {
                cout << "You have gotten a jackpot" << endl;
            }
            else
            {
                cout << "Sorry" << endl;
            }
        }
        else
        {
            cout << "Sorry" << endl;
        }
    }
    else
    {
        cout << "Sorry" << endl;
    }
}

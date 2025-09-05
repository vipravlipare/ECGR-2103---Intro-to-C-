#include <iostream>

using namespace std;

int main(){
    int humanYears;
    int dogYears;
    
    cout << "Please enter your age in Human Years" << endl;
    
    cin >> humanYears;
    
    if(humanYears <= 2)
    {
        dogYears = humanYears * 10.5;
        cout << "You are " << dogYears << " old." << endl;
    }
    else
    {
        dogYears = humanYears * 4 + 21;
        cout << "You are " << dogYears << " old." << endl;
    }
}
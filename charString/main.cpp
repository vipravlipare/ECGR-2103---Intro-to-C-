#include <iostream>

using namespace std;

int main(){
    char c = 'A';
    string name;
    string firstName, lastName;
    
    cin >> firstName;
    cin >> lastName;
    getline(cin, name);
     
    cout << c << endl;
    cout << (int)c << endl;
    
    cout << firstName << endl;
    cout << lastName << endl;
    cout << name << endl;
    
    return 0;
}
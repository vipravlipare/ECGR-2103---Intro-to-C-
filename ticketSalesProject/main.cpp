#include <iostream>

using namespace std;

int main(){
    
    int maxSqFt = 5000;
    int eventSpace;
    int personSpace = 5;
    int numTickets;
    
    cout << "How much space is needed for the Events and Attractions?" << endl;
    
    cin >> eventSpace;
    
    numTickets = (5000 - eventSpace)/5;
    
    cout << "You can sell " << numTickets << " tickets" << endl;
}

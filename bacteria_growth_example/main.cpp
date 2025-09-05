#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int days;
    int numBacteria;
    int finalBacteria;
    
    cout << "Enter number of Days" << endl;
    
    cin >> days;
    
    cout << "Enter number of Starting Bacteria" << endl;
    
    cin >> numBacteria;
    
    finalBacteria = numBacteria * (pow(2.0, days));
    
    cout << "Number of Bacteria Alive: " << finalBacteria << endl;
}
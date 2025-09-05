#include <iostream>

using namespace std;

int main(){
    
    double hourlyWage;
    double numHours;
    double salary;
    
    cout << "Enter the hourly wage:" << endl;
    
    cin >> hourlyWage;
    
    cout << "Enter the hours worked:" << endl;
    
    cin >> numHours;
    
    salary = hourlyWage * numHours;
    
    cout << "Wages earned $" << salary << endl;
    
    return 0;
    
}
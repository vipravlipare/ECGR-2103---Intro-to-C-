#include <iostream>
#include <cmath>

using namespace std;

int main(){
    
    double x1;
    double x2;
    double y1;
    double y2;
    double dist;
    
    cout << "Enter X1, Y1, X2, and Y2" << endl;
    
    cin >> x1;
    cin >> y1;
    cin >> x2;
    cin >> y2;
    
    dist = sqrt(pow((x2 - x1), 2.0) + pow((y2 - y1), 2.0));
    
    cout << "Distance from (x1, y1) to (x2, y2) is " << dist << endl;
}
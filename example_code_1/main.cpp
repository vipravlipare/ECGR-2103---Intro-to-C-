#include <iostream>
#include <math.h>
#include <stdlib.h>
#include <time.h>

using namespace std;

int main(){
    srand(time(0));
    int x = 999999999;
    unsigned int t = 999999999;
    
    cout << x << endl;
    cout << t << endl;
    
    x = x + 1;
    t = t + 1;
    
    cout << x << endl;
    cout << t << endl;
    
    int r = (rand() % 6) + 1;
    int y = (rand() % 6) + 1;
    
    cout << r << endl;
    cout << y << endl;
    cout << r + y << endl;
    
    return 0;
}
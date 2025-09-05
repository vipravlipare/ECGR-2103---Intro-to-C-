#include <iostream>
#include <string>
#include <array>
#include <stdlib.h>
#include <time.h>
#include <stdio.h>
#include <sstream>

using namespace std;

int pow(int base, int exponent){
    int result = base;
    for(int i = 0; i < exponent - 1; i++){
        result = result * base;
    }
    
    if(exponent == 0){
        return 1;
    }
    
    return result;
}

int main(){
    string bor[100];
    
    for (int i = 0; i < 100; i++)
    {
        int a = i + 1;
        stringstream ss;
        ss << a;
        string str = ss.str();
        bor[i] = str;
    }
    
    string S1B = "S1B";
    string S1E = "S1E";
    string S2B = "S2B";
    string S2E = "S2E";
    string S3B = "S3B";
    string S3E = "S3E";
    string S4B = "S4B";
    string S4E = "S4E";
    string S5B = "S5B";
    string S5E = "S5E";
    string S6B = "S6B";
    string S6E = "S6E";
    string S7B = "S7B";
    string S7E = "S7E";
    string S8B = "S8B";
    string S8E = "S8E";
    
    //Ladder Variables
    string L1B = "L1B";
    string L1E = "L1E";
    string L2B = "L2B";
    string L2E = "L2E";
    string L3B = "L3B";
    string L3E = "L3E";
    string L4B = "L4B";
    string L4E = "L4E";
    string L5B = "L5B";
    string L5E = "L5E";
    string L6B = "L6B";
    string L6E = "L6E";
    string L7B = "L7B";
    string L7E = "L7E";
    string L8B = "L8B";
    string L8E = "L8E";
    
    //Snake Placement
    bor[16] = S1B;
    bor[6] = S1E;
    
    bor[53] = S2B;
    bor[33] = S2E;
    
    bor[61] = S3B;
    bor[18] = S3E;
    
    bor[63] = S4B;
    bor[59] = S4E;
    
    bor[86] = S5B;
    bor[35] = S5E;
    
    bor[92] = S6B;
    bor[72] = S6E;
    
    bor[93] = S7B;
    bor[74] = S7E;
    
    bor[97] = S8B;
    bor[78] = S8E;
    
    //Ladder Placement
    
    bor[1] = L1B;
    bor[37] = L1E;
    
    bor[3] = L2B;
    bor[13] = L2E;
    
    bor[8] = L3B;
    bor[30] = L3E;
    
    bor[20] = L4B;
    bor[41] = L4E;
    
    bor[50] = L5B;
    bor[66] = L5E;
    
    bor[27] = L6B;
    bor[83] = L6E;
    
    bor[71] = L7B;
    bor[90] = L7E;
    
    bor[79] = L8B;
    bor[98] = L8E;
    
    for(int i = 99; i >= 90; i--){
        cout << bor[i] << "|";
        if(i == 90){
            cout << endl;
        }
    }
    
    for(int i = 80; i <= 89; i++){
        cout << bor[i] << "|";
        if(i == 89){
            cout << endl;
        }
    }
    
    for(int i = 79; i >= 70; i--){
        cout << bor[i] << "|";
        if(i == 70){
            cout << endl;
        }
    }
    
    for(int i = 60; i <= 69; i++){
        cout << bor[i] << "|";
        if(i == 69){
            cout << endl;
        }
    }
    
    for(int i = 59; i >= 50; i--){
        cout << bor[i] << "|";
        if(i == 50){
            cout << endl;
        }
    }
    
    for(int i = 40; i <= 49; i++){
        cout << bor[i] << "|";
        if(i == 49){
            cout << endl;
        }
    }
    
    for(int i = 39; i >= 30; i--){
        cout << bor[i] << "|";
        if(i == 30){
            cout << endl;
        }
    }
    
    for(int i = 20; i <= 29; i++){
        cout << bor[i] << "|";
        if(i == 29){
            cout << endl;
        }
    }
    
    for(int i = 19; i >= 10; i--){
        cout << bor[i] << "|";
        if(i == 10){
            cout << endl;
        }
    }
    
    for(int i = 0; i <= 9; i++){
        cout << bor[i] << "| ";
        if(i == 9){
            cout << endl;
        }
    }
    
}
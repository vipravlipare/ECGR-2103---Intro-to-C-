#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

int main(){
    string pw = "";
    //Adjectives
    string a = "Slow";
    string b = "Fast";
    string c = "Quick";
    string d = "Muddy";
    string e = "Tough";
    //Nouns
    string f = "Nimay";
    string g = "Minnesota";
    string h = "Vikings";
    string i = "Football";
    string j = "Diggs";
    
    srand(time(0));
    
    int rnum1 = rand()%5;
    int rnum2 = rand()%5;
    
    switch(rnum1){
        case 1:
            pw + a = pw;
            cout << pw << endl;
            break;
        case 2:
            pw + b = pw;
            cout << pw << endl;
            break;
        case 3:
            pw + c = pw;
            cout << pw << endl;
            break;
        case 4:
            pw + d = pw;
            cout << pw << endl;
            break;
        case 5:
            pw + e = pw;
            cout << pw << endl;
            break;
        default:
            cout<<"Shoudlnt"<<endl;
            break;
    }
    
    switch(rnum2){
        case 1:
            pw + e = pw;
            cout << pw << endl;
            break;
        case 2:
            pw + e = pw;
            cout << pw << endl;
            break;
        case 3:
            pw + e = pw;
            cout << pw << endl;
            break;
        case 4:
            pw + e = pw;
            cout << pw << endl;
            break;
        case 5:
            pw + e = pw;
            cout << pw << endl;
            break;
        default:
            cout<<"Shoudlnt"<<endl;
            break;
    }
    
    int rnum3 = rand();
    int rnum4 = rand();
    int rnum5 = rand();
    
    return 0;
    
    
    
}
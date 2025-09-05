#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector <double> pumpkin;
    vector<string> names;
    
    for(int i = 0; i < pumpkin.size(); i++){
        cout << pumpkin.at(i) << endl;
    }
    
    for(int i = 0; i < pumpkin.size(); i++){
        for(int j = 0; j < pumpkin.size() - 1; j++){
            if(pumpkin.at(j) < pumpkin.at(j + 1)){
                double temp = pumpkin.at(j);
                pumpkin.at(j) = pumpkin.at(j + 1);
                pumpkin.at(j + 1) = temp;
            }
        }
    }
        
    cout << "First Place: " << pumpkin.at(0) << endl;
    cout << "Second Place: " << pumpkin.at(0) << endl;
    cout << "Third Place: " << pumpkin.at(0) << endl;
        
    pumpkin.at(pumpkin.size()/2);
        
    return 0;
}

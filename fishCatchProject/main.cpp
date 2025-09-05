#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(){
    //Variables Needed for Project 5
    string fishType;
    double fishWht;
    vector <string> newFish;
    vector <double> newWht;
    double catcounter = 0;
    double carpcounter = 0;
    double basscounter = 0;
    double othercounter = 0;
    double maxCatfish = 0;
    double maxBass= 0;
    double maxCarp = 0;
    double maxOther = 0;
    double minCatfish = 1000000000000000;
    double minBass = 1000000000000000;
    double minCarp = 1000000000000000;
    double minOther = 1000000000000000;
    double averageCatfishWht = 0;
    double averageBassWht = 0;
    double averageCarpWht = 0;
    double averageOtherWht = 0;
    double cawht;
    double ctwht;
    double bawht;
    double otwht;
    
    //Asking Question and Answering the Question
    cout << "What type of fish did you catch" << endl;
    cout << "If you want to (Exit) type the word (exit), this will count as a type of fish" << endl;
    cin >> fishType;
    newFish.push_back(fishType);
    cout << "What was the weigth of the fish" << endl;
    cin >> fishWht;
    newWht.push_back(fishWht);
    
    //Asking Question and Answering the Question in a While Loop
    while(fishType != "exit" || fishType != "Exit"){
        cout << "What type of fish did you catch" << endl;
        cout << "If you want to (Exit) type the word (exit), this will count as a type of fish" << endl;
        cin >> fishType;
        newFish.push_back(fishType);
        cout << "What was the weigth of the fish" << endl;
        cin >> fishWht;
        newWht.push_back(fishWht);
        if(fishType == "exit" || fishType == "Exit"){
            break;
        }
    }
    
    //Catfish program
    for(int i = 0; i < newFish.size(); i++){
        if(newFish.at(i) == "catfish" || newFish.at(i) == "Catfish"){
            averageCatfishWht = averageCatfishWht + newWht.at(i);
            if(newWht.at(i) > maxCatfish){
                maxCatfish = newWht.at(i);
            }
            if(newWht.at(i) < minCatfish){
                minCatfish = newWht.at(i);
            }
            catcounter = catcounter + 1;
        }
    }
    
    //Carp program
    for(int i = 0; i < newFish.size(); i++){
        if(newFish.at(i) == "carp" || newFish.at(i) == "Carp"){
            averageCarpWht = averageCarpWht + newWht.at(i);
            if(newWht.at(i) > maxCarp){
                maxCarp = newWht.at(i);
            }
            if(newWht.at(i) < minCarp){
                minCarp = newWht.at(i);
            }
            carpcounter = carpcounter + 1;
        }
    }
    
    //Bass program
    for(int i = 0; i < newFish.size(); i++){
        if(newFish.at(i) == "bass" || newFish.at(i) == "Bass"){
            averageBassWht = averageBassWht + newWht.at(i);
            if(newWht.at(i) > maxBass){
                maxBass = newWht.at(i);
            }
            if(newWht.at(i) < minBass){
                minBass = newWht.at(i);
            }
            basscounter = basscounter + 1;
        }
    }
    
    //Other program
    for(int i = 0; i < newFish.size(); i++){
        if(newFish.at(i) != "bass" || newFish.at(i) != "Bass" || newFish.at(i) != "carp" || newFish.at(i) != "Carp" || newFish.at(i) != "catfish" || newFish.at(i) != "Catfish"){
            averageOtherWht = averageOtherWht + newWht.at(i);
            if(newWht.at(i) > maxOther){
                maxOther = newWht.at(i);
            }
            if(newWht.at(i) < minOther){
                minOther = newWht.at(i);
            }
            othercounter = othercounter + 1;
        }
    }
    
    //Counter at 0
    if(catcounter <1){
        minCatfish = 0;
    }
    if(carpcounter < 1){
        minCarp = 0;
    }
    if(basscounter < 1){
        minBass = 0;
    }
    if(othercounter < 1){
        minOther = 0;
    }
    
    //Counter if greater than 0
    if(catcounter >= 1){
        ctwht = averageCatfishWht/catcounter;
    }
    if(carpcounter > 1){
        cawht = averageCarpWht/carpcounter;
    }
    if(basscounter > 1){
        bawht = averageBassWht/basscounter;
    }
    if(othercounter > 1){
        otwht = averageOtherWht/othercounter;
    }
    
    //Catfish output
    cout << "The maximum weight for a catfish is: " << maxCatfish 
    << ", The minimum weight for a catfish is: " << minCatfish 
    << ", The average weight for a catfish is: " << ctwht << endl;
    
    //Carp output
    cout << "The maximum weight for a carp is: " << maxCarp 
    << ", The minimum weight for a carp is: " << minCarp 
    << ", The average weight for a carp is: " << cawht << endl;
    
    //Bass output
    cout << "The maximum weight for a bass is: " << maxBass 
    << ", The minimum weight for a catfish is: " << minBass 
    << ", The average weight for a catfish is: " << bawht << endl;
    
    //Other output
    cout << "The maximum weight for a the all fish is: " << maxOther 
    << ", The minimum weight for a the all fish is: " << minOther 
    << ", The average weight for the all fish is: " << otwht << endl;
}

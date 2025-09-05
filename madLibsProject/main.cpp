#include <iostream>

using namespace std;

int main(){
    string adj = "Please type an adjective";
    string noun = "Please type a noun";
    string house = "Please type a room in a house";
    string bird = "Please type a kind of bird";
    string verb = "Please type a verb";
    string verbPast = "Please type a verb (Past Tense)";
    string relName = "Please type a relatives name";
    string liquid = "Please type a liquid";
    string verbIng = "Please type a verb ending in - Ing";
    string body = "Please type a part of body (Plural)";
    string pNoun = "Please type a noun (Plural)";
    
    string answer;
    string answer1;
    string answer2;
    string answer3;
    string answer4;
    string answer5;
    string answer6;
    string answer7;
    string answer8;
    string answer9;
    string answer10;
    string answer11;
    string answer12;
    string answer13;
    
    cout << "Lets play Mad Libs" << endl;
    cout << adj << endl;
    cin >> answer;
    
    cout << adj << endl;
    cin >> answer1;
    
    cout << bird << endl;
    cin >> answer2;
    
    cout << house << endl;
    cin >> answer3;
    
    cout << verbPast << endl;
    cin >> answer4;
    
    cout << verb << endl;
    cin >> answer5;
    
    cout << relName << endl;
    cin >> answer6;
    
    cout << noun << endl;
    cin >> answer7;
    
    cout << liquid << endl;
    cin >> answer8;
    
    cout << verbIng << endl;
    cin >> answer9;
    
    cout << body << endl;
    cin >> answer10;
    
    cout << pNoun << endl;
    cin >> answer11;
    
    cout << verbIng << endl;
    cin >> answer12;
    
    cout << noun << endl;
    cin >> answer13;
    
    cout << "It was a " << answer << ", cold November day. I" << "\n" << "woke up to the " << answer1 << " smell of " << answer2 << "\n" << "roasting in the " << answer3 << " downstairs. I " << "\n" << answer4 <<
    " down the stairs to see if I could " << "\n" << "help " << answer5 << " the dinner. My mom said," << "\n" << "\"See if " << answer6 << " needs a fresh " << answer7 << ".\" So I" << "\n" << "carried a tray of glasses full of " <<
    answer8 << " into" << "\n" << "the " << answer9 << " room. When I got there, I" << "\n" << "couldn't believe my " << answer10 << "! There were " << "\n" << answer11 << " " << answer12 << " on the " << answer13 << "!" << endl;
}

#include <iostream>
#include <vector>

using namespace std;

int main(){
    
    vector<int> quizzes;
    
    quizzes.push_back(100);
    quizzes.push_back(90);
    quizzes.push_back(80);
    quizzes.push_back(100);
    
    quizzes.pop_back();
    
    cout << quizzes.at(1) << endl;
    cout << quizzes[1] << endl;
    
    int avg = 0;
    for(int i = 0; i < quizzes.size(); i++){
        avg = avg + quizzes.at(i);
    }
    avg = avg/quizzes.size();
    cout << avg << endl;
}

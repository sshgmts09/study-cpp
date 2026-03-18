#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    auto name_of = [](int h){
        switch(h) {
            case 0: return "Rock";
            case 1: return "Scissors";
            case 2: return "Paper";
        }
    };
    
    while (true){
        int human;
        cout << "Select your hand (0...Rock, 1...Scissors, 2...Paper): ";
        cin >> human;

        int com = rand() % 3;
        cout << "Human: " << human << endl;
        cout << "Com: " << com << endl;
        
        if (human == com) {
            cout << "Get even!!" << endl;
            continue;
        }

        if ((human == 0 && com == 1) || (human == 1 && com == 2) || (human == 2 && com == 0)) {
            cout << "Human wins!!";
        } else {
            cout << "Com wins!!";
        }
        break;
    }
}
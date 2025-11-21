#include <iostream>
#include "Raouf2.hpp"
using namespace std;

int main() {
    char play_again;
    
    do {
        Dooz game;
        game.play();
        
        cout << "Want to play again?(Y/n): ";
        cin >> play_again;
        
    } while(play_again == 'y' || play_again == 'Y');

    return 0;
}
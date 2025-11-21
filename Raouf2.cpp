#include "Raouf2.hpp"
#include <iostream>
using namespace std;



Dooz::Dooz() {
    string name1, name2;
    char symbol1, symbol2;
    
    cout << "=> Dooz <=" << endl;

    cout << "Player1's name: ";
    cin >> name1;
    cout << "Player1's symbol: ";
    cin >> symbol1;
    

    cout << "Player2's name: ";
    cin >> name2;
    

    symbol2 = (symbol1 == 'X') ? 'O' : 'X';
    cout << "Player2's name: " << symbol2 << endl;
    
    player1 = new Player(name1, symbol1);
    player2 = new Player(name2, symbol2);
    current_player = player1;
}

Dooz::~Dooz() {
    delete player1;
    delete player2;
}

void Dooz::switchPlayer() {
    current_player = (current_player == player1) ? player2 : player1;
}

void Dooz::play() {
    cout << "Start\n" << endl;
    
    while(true) {
        board.drawBoard();
        
        int move;
        cout << "\n" << current_player->getName() << " (" << current_player->getSymbol() << ") your turn " << endl;
        cout << "Your move: (X/O): ";
        cin >> move;
        
        if(!board.isValidMove(move)) {
            cout << "invalid move!!!\ntry again: " << endl;
            continue;
        }
        
        board.makeMove(move, current_player->getSymbol());
        
        if(board.checkWin(current_player->getSymbol())) {
            board.drawBoard();
            cout << current_player->getName() << " Won" << endl;
            break;
        }
        
        if(board.isFull()) {
            board.drawBoard();
            cout << "Draw\n" << endl;
            break;
        }
        
        switchPlayer();
    }
}
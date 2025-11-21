#ifndef RAOUF2_HPP
#define RAOUF2_HPP

#include "Raouf3.hpp"
#include "Raouf1.hpp"

class Dooz {
private:
    Board board;
    Player* player1;
    Player* player2;
    Player* current_player;

public:
    Dooz();
    ~Dooz();
    void switchPlayer();
    void play();
};

#endif
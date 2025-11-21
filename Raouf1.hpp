#ifndef RAOUF1_H
#define RAOUF1_H

#include <string>


class Player {
private:
    std::string name;
    char symbol;
public:
    Player(std::string player_name, char player_symbol);
    std::string getName();
    char getSymbol();
};

#endif
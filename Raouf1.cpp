#include "Raouf1.hpp"
using namespace std;


Player::Player(string player_name, char player_symbol) {
    name = player_name;
    symbol = player_symbol;
}

string Player::getName() {
    return name;
}

char Player::getSymbol() {
    return symbol;
}
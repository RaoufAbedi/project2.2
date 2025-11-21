#include "Raouf3.hpp"
#include <iostream>
using namespace std;

Board::Board() {
    char cell = '1';
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            grid[i][j] = cell++;
        }
    }
    filled_cells = 0;
}

void Board::drawBoard() {
    cout << "\n   |   |   " << endl;
    cout << " " << grid[0][0] << " | " << grid[0][1] << " | " << grid[0][2] << " " << endl;
    cout << "___|___|___" << endl;
    cout << "   |   |   " << endl;
    cout << " " << grid[1][0] << " | " << grid[1][1] << " | " << grid[1][2] << " " << endl;
    cout << "___|___|___" << endl;
    cout << "   |   |   " << endl;
    cout << " " << grid[2][0] << " | " << grid[2][1] << " | " << grid[2][2] << " " << endl;
    cout << "   |   |   " << endl;
}

bool Board::isValidMove(int position) {
    if(position < 1 || position > 9) {
        return false;
    }
    
    int row = (position - 1) / 3;
    int col = (position - 1) % 3;
    
    return (grid[row][col] != 'X' && grid[row][col] != 'O');
}

void Board::makeMove(int position, char symbol) {
    int row = (position - 1) / 3;
    int col = (position - 1) % 3;
    
    grid[row][col] = symbol;
    filled_cells++;
}

bool Board::checkWin(char symbol) {
    for(int i = 0; i < 3; i++) {
        if(grid[i][0] == symbol && grid[i][1] == symbol && grid[i][2] == symbol) {
            return true;
        }
    }
    
    for(int i = 0; i < 3; i++) {
        if(grid[0][i] == symbol && grid[1][i] == symbol && grid[2][i] == symbol) {
            return true;
        }
    }
    
    if(grid[0][0] == symbol && grid[1][1] == symbol && grid[2][2] == symbol) {
        return true;
    }
    
    if(grid[0][2] == symbol && grid[1][1] == symbol && grid[2][0] == symbol) {
        return true;
    }
    
    return false;
}

bool Board::isFull() {
    return filled_cells == 9;
}
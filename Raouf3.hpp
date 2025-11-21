#ifndef RAOUF3_HPP
#define RAOUF3_HPP

class Board {
private:
    char grid[3][3];
    int filled_cells;

public:
    Board();
    void drawBoard();
    bool isValidMove(int position);
    void makeMove(int position, char symbol);
    bool checkWin(char symbol);
    bool isFull();
};

#endif
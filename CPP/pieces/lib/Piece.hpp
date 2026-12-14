#ifndef PIECE_HPP
#define PIECE_HPP

#include <cstdint>
#include <vector>

struct Cell {
  int8_t row;
  int8_t col;
};

struct Move {
  Cell cell;
  bool attack;
};

enum PieceTypes { ROOK, KNIGHT, BISHOP, KING, QUEEN, PAWN };

class Piece {
  static int32_t counter;

  public:
    Piece();
    Piece(Cell cell);
    
    Cell position;
    int8_t color; /* 0 for white, 1 for black; Allows for more colors if needed */
    int8_t type;
    int32_t id;

    std::vector<Move> getMoves(std::vector<Piece*>& pieces);
    std::vector<Cell> getDanger(std::vector<Piece*>& pieces);

    virtual std::vector<Move> getSpecialMoves(std::vector<Piece*>& pieces);
    virtual inline int8_t getType();
};

#endif

#pragma once

#ifndef BISHOP_HPP
#define BISHOP_HPP

#include "Piece.hpp"

class Bishop : Piece{

  public:
    Bishop() : Piece() {};
    Bishop(Cell cell) : Piece(cell) {};

    std::vector<Move> getSpecialMoves(std::vector<Piece*>& pieces);
};

#endif

#pragma once

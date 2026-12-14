#ifndef KING_HPP
#define KING_HPP

#include "Piece.hpp"

class King : public Piece {

  public:
    King() : Piece() {};
    King(Cell cell) : Piece(cell) {};

    std::vector<Move> getSpecialMoves(std::vector<Piece*>& pieces);
};

#endif

#pragma once

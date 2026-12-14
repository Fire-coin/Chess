#ifndef ROOK_HPP
#define ROOK_HPP

#include "Piece.hpp"

class Rook : public Piece {

  public:
    Rook() : Piece() {};
    Rook(Cell cell) : Piece(cell) {};

    std::vector<Move> getSpecialMoves(std::vector<Piece*>& pieces);
};

#endif

#pragma once

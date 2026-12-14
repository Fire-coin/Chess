#ifndef PAWN_HPP
#define PAWN_HPP

#include "Piece.hpp"

class Pawn : public Piece {

  public:
    Pawn() : Piece() {};
    Pawn(Cell cell) : Piece() {};

    std::vector<Move> getSpecialMoves(std::vector<Piece*>& pieces);
};

#endif

#pragma once

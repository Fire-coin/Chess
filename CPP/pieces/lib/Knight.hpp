#ifndef KNIGHT_HPP
#define KNIGHT_HPP

#include "Piece.hpp"

class Knight {

  public:
    Knight();
    Knight(Cell cell);

    std::vector<Move> getSpecialMoves(std::vector<Piece*>& pieces);
};

#endif

#pragma once

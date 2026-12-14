#include "Piece.hpp"

Piece::Piece() {
  position = {0, 0};
}

Piece::Piece(Cell cell) : position(cell) {}


std::vector<Move> Piece::getSpecialMoves(std::vector<Piece*>& pieces) {};

inline int8_t Piece::getType() {
  return this->type;
}

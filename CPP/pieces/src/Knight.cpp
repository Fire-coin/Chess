#include "Knight.hpp"

Knight::Knight() {
  position = {0, 0};
}

Knight::Knight(Cell cell) : position(cell) {}


std::vector<Move> Knight::getSpecialMoves(std::vector<Piece*>& pieces) {};

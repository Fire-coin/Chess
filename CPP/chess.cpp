#include "Piece.hpp"
#include "ChessBoard.hpp"
#include <iostream>
#include <QApplication>

int main(int argc, char* argv[]) {
  std::cout << "Hello from chess!\n";

  QApplication app(argc, argv);
  
  ChessBoard* board = new ChessBoard();
  board->show();

  return app.exec();
}

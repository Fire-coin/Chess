#include "ChessBoard.hpp"
#include "Rook.hpp"
#include "Bishop.hpp"
#include "Knight.hpp"
#include "Queen.hpp"
#include "King.hpp"
#include "Pawn.hpp"
#include <QPainter>
#include <QColor>



ChessBoard::ChessBoard(QWidget* parent) : QWidget(parent) {
  /* Chessboard will be labeled starting at (1, 1) starting at bottom left square */
  Rook* rook1 = new Rook({1,1});
}

void ChessBoard::paintEvent(QPaintEvent*) {
  
  QPainter painter(this);

  painter.setBrush(Qt::NoBrush);
  painter.setPen(Qt::black);

  int size = 106;

  painter.drawRect(0, 0, size * 8, size * 8);
  
  bool color = true;
  painter.setPen(Qt::NoPen);
  for (int i = 0; i < 8; ++i) {
    color = !color;
    for (int j = 0; j < 8; ++j) {
      painter.setBrush(color ? QColor("#563d2d") : Qt::white);
      painter.drawRect(i * size, j * size, size, size);
      color = !color;
    }
  }

}

#ifndef CHESS_HPP
#define CHESS_HPP

#include "Piece.hpp"
#include <QWidget>
#include <QPaintEvent>
#include <vector>

class ChessBoard : public QWidget {
  Q_OBJECT

  public:
    ChessBoard(QWidget* parent = nullptr);

    ~ChessBoard(){};

    void paintEvent(QPaintEvent*);

    std::vector<Piece*> m_pieces;

};

#endif
#pragma once

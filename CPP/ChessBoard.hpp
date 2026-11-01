#ifndef CHESS_HPP
#define CHESS_HPP

#include <QWidget>
#include <QPaintEvent>

class ChessBoard : public QWidget {
  Q_OBJECT

  public:
    ChessBoard(QWidget* parent = nullptr);

    ~ChessBoard(){};

    void paintEvent(QPaintEvent*);
};

#endif
#pragma once

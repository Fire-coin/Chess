target_include_directories(Chess
  PRIVATE
  lib
)

target_sources(Chess 
  PRIVATE
  src/Piece.cpp
  src/Rook.cpp
  src/Bishop.cpp
  src/King.cpp
  src/Queen.cpp
  src/Pawn.cpp
)

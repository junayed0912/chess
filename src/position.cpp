#include "position.h"
#include <iostream>
#include <string_view>



void Position::loadFEN(std::string_view fen){
    int slash = 0;
    for(int i = 0; i < fen.size(); i++){
        
    }
}

void Position::setStartPosition() {

  board.fill('.');
  constexpr std::string_view pieces = "RNBQKBNR";

  for (int i = 0; i < 8; ++i) {
    for (int j = 0; j < 8; ++j) {
      int idx = i * 8 + j;
      if (i == 0) {
        board[idx] = static_cast<char>(std::tolower(pieces[j]));
      } else if (i == 1) {
        board[idx] = 'p';
      } else if (i == 6) {
        board[idx] = 'P';
      } else if (i == 7) {
        board[idx] = pieces[j];
      }
    }
  }
}

void Position::printPosition() const {

  for (int i = 0; i < 8; ++i) {
    std::cout << (8 - i) << "  ";
    for (int j = 0; j < 8; ++j) {
      std::cout << board[i * 8 + j] << "  ";
    }
    std::cout << '\n';
  }

  std::cout << "   ";
  for (int j = 0; j < 8; ++j) {
    std::cout << static_cast<char>('a' + j) << "  ";
  }
  std::cout << '\n';
}
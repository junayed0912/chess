#include "position.h"
#include "types.h"
#include <iostream>
#include <string>
#include <string_view>

bool Position::loadFEN(std::string fen) {
  std::string newFen = spaceTrimmer(fen);
  std::array<std::string, 6> tokens{};

  // Tokenizing and checking if the length of the FEN is valid or not//
  size_t count = 0;
  size_t indxStart = 0;
  for (size_t i = 0; i <= newFen.size(); i++) {
    if (i == newFen.size() || newFen[i] == ' ') {
      if (i > indxStart) {
        if (count == tokens.size()) {
          return false;
        }
        tokens[count++] = newFen.substr(indxStart, i - indxStart);
      }
      indxStart = i + 1;
    }
  }
  if (count != 6)
    return false;
  // for(auto s : tokens){
  //   std:: cout << s << "\n";
  // }

  // checking if the first field/token is valid or not
  size_t slash = 7;
  size_t square_sum = 8;
  int rank = 0;
  int whiteKings = 0;
  int blackKings = 0;
  bool prevWasSlash = false;
  for (size_t i = 0; i < tokens[0].size(); i++) {
    char c = tokens[0][i];
    if (c == '/') {
      if (prevWasSlash || square_sum != 0 || slash == 0 ||
          i + 1 == tokens[0].size()) {
        return false;
      }
      slash--;
      square_sum = 8;
      rank++;
      prevWasSlash = true;
    } else if (c >= '1' && c <= '8') {
      const size_t emptySquares = c - '0';
      if (square_sum < emptySquares)
        return false;
      square_sum -= emptySquares;
      prevWasSlash = false;
    } else if (isAllowedBoardChar(c)) {
      prevWasSlash = false;
      if (square_sum < 1)
        return false;
      square_sum -= 1;
      if (c == 'K')
        whiteKings++;
      else if (c == 'k')
        blackKings++;
      else if ((c == 'p' || c == 'P') && (rank == 0 || rank == 7))
        return false;
    } else
      return false;
  }
  if (prevWasSlash || slash != 0 || square_sum != 0 || whiteKings != 1 ||
      blackKings != 1)
    return false;

  return true;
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

// void Position::printPosition() const {

//   for (int i = 0; i < 8; ++i) {
//     std::cout << (8 - i) << "  ";
//     for (int j = 0; j < 8; ++j) {
//       std::cout << board[i * 8 + j] << "  ";
//     }
//     std::cout << '\n';
//   }

//   std::cout << "   ";
//   for (int j = 0; j < 8; ++j) {
//     std::cout << static_cast<char>('a' + j) << "  ";
//   }
//   std::cout << '\n';
// }

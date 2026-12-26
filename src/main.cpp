#include "position.h"
#include <iostream>
#include <string>
int main() {
  Position pos;
  std::string input;

  std::cout << "Enter FEN (press Enter to skip for start position): ";
  std::getline(std::cin, input);

  if (input.empty()) {
    // pos.setStartPosition();
    std::cout << "nothing";
  } else if (!pos.loadFEN(input)) {
    std::cerr << "Invalid FEN, falling back to startpos.\n";
    // pos.loadFEN("rnbqkbnr/pppppppp/8/8/8/8/PPPPPPPP/RNBQKBNR w KQkq - 0 1");
  }else if(pos.loadFEN(input)){
      std::cout << "Valid first field\n";
  }
  // pos.printPosition();
  return 0;
}
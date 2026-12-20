#include "position.h"
#include <iostream>
#include <string>
int main() {
  Position pos;
  std::string input;

  std::cout << "Enter FEN (press Enter to skip for start position): ";
  std::getline(std::cin, input);

  if(input.empty()){
    pos.setStartPosition();
  }else{
    pos.loadFEN(input);
  }
  pos.printPosition();
  return 0;
}
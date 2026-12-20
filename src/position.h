#pragma once
#include <array>
#include <string_view>

struct Position{
    std::array<char, 64> board{};

    void setStartPosition();
    void loadFEN(std::string_view fen);
    void printPosition() const;

};


#pragma once
#include <array>
#include <string_view>

struct Position{
    std::array<char, 64> board{};

    void setStartPosition();
    bool loadFEN(std::string fen);
    void printPosition() const;

};


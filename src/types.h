#pragma once
#include <string> 


std::string spaceTrimmer(std::string & str);
constexpr bool isAllowedBoardChar(char c) {
    switch (c) {
        case 'P': case 'N': case 'B': case 'R': case 'Q': case 'K':
        case 'p': case 'n': case 'b': case 'r': case 'q': case 'k':
        case '1': case '2': case '3': case '4': case '5': case '6': case '7': case '8':
        case '/':
            return true;
        default:
            return false;
    }
}
//rn1qr1k1/pp1b1ppp/8/1B1p4/3b2n1/2PQ1N2/PP3PPP/RN3RK1 w - - 0 13
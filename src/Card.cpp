// File: src/Card.cpp
/*
 * Card implementation
 * Why: Encapsulates value rules; prints via RANKS/SUITS; hides with "XX" when face-down.
 */
#include "Card.h"

Card::Card(RANK inRank, SUIT inSuit, bool inIsUp)
    : rank(inRank), suit(inSuit), isFaceUp(inIsUp) {}

int Card::getValue() const {
    if (!isFaceUp) { return 0; }
    if (rank >= JACK) { return 10; }
    return static_cast<int>(rank); // Ace=1; Hand upgrades if needed
}

void Card::flip() {
    isFaceUp = !isFaceUp;
}

std::ostream& operator<<(std::ostream& out, const Card& card) {
    static const char* RANKS[] = { "0","A","2","3","4","5","6","7","8","9","10","J","Q","K" };
    static const char* SUITS[] = { "C","D","H","S" };

    if (card.isFaceUp) {
        out << RANKS[static_cast<int>(card.rank)]
            << SUITS[static_cast<int>(card.suit)];
    } else {
        out << "XX";
    }
    return out;
}
// 
// File: blackjack/Card.h
// 
/*
 * Project: Blackjack
 * Class: Card
 * Purpose: Playing card with face state; J/Q/K=10, Ace=1 (Hand adjusts).
 * Notes: Member-initializer in ctor; body empty per spec.
 */
#ifndef CARD_H
#define CARD_H

#include <iostream>

class Card {
public:
    enum RANK { ACE = 1, TWO, THREE, FOUR, FIVE, SIX, SEVEN, EIGHT, NINE, TEN, JACK, QUEEN, KING };
    enum SUIT { CLUBS, DIAMONDS, HEARTS, SPADES };

    Card(RANK inRank = ACE, SUIT inSuit = SPADES, bool inIsUp = true);

    int  getValue() const;
    void flip();

    friend std::ostream& operator<<(std::ostream& out, const Card& card);

private:
    RANK rank;
    SUIT suit;
    bool isFaceUp;
};

#endif // CARD_H
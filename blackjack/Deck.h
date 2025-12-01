// File: blackjack/Deck.h
/*
 * Class: Deck
 * Base: Hand
 * Purpose: Populate 52-card deck, shuffle, deal, and feed additional cards.
 */
#ifndef DECK_H
#define DECK_H

#include "Hand.h"
#include "GenericPlayer.h"

class Deck : public Hand {
public:
    Deck();
    ~Deck() override;

    void populate();
    void shuffle();
    void deal(Hand& aHand);
    void additionalCards(GenericPlayer& aGenericPlayer);
};

#endif // DECK_H
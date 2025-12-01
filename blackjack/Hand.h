// File: blackjack/Hand.h
/*
 * Class: Hand
 * Purpose: Owns vector<Card*>; adds/clears; computes totals with Ace upgrade.
 */
#ifndef HAND_H
#define HAND_H

#include <vector>
#include "Card.h"

class Hand {
public:
    Hand();
    virtual ~Hand();

    void add(Card* cardPtr);
    void clearHand();
    int  getTotal() const;

protected:
    std::vector<Card*> cardVector;
};

#endif // HAND_H
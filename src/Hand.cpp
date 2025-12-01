// File: src/Hand.cpp
/*
 * Hand implementation
 * Why: Enforces reserve(7), delete+null on clear, face-down concealment rule, Ace upgrade.
 */
#include "Hand.h"

Hand::Hand() {
    cardVector.reserve(7);
}

Hand::~Hand() {
    clearHand();
}

void Hand::add(Card* cardPtr) {
    cardVector.push_back(cardPtr);
}

void Hand::clearHand() {
    for (auto it = cardVector.begin(); it != cardVector.end(); ++it) {
        delete *it;
        *it = nullptr; // avoid dangling pointers
    }
    cardVector.clear();
}

int Hand::getTotal() const {
    if (cardVector.empty()) { return 0; }
    if (cardVector[0]->getValue() == 0) { return 0; } // first card hidden conceal total

    int total = 0;
    bool hasAce = false;

    for (auto it = cardVector.cbegin(); it != cardVector.cend(); ++it) {
        int v = (*it)->getValue();
        if (v == static_cast<int>(Card::ACE)) { hasAce = true; }
        total += v;
    }
    if (hasAce && total <= 11) { total += 10; } // upgrade one Ace to 11 if safe
    return total;
}

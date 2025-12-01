// File: src/Deck.cpp
/*
 * Deck implementation
 * Why: Creates full deck, shuffles with std::shuffle (C++17), deals, and feeds hits.
 */
#include "Deck.h"
#include <algorithm>
#include <random>
#include <chrono>
#include <iostream>

Deck::Deck() : Hand() {
    cardVector.reserve(52);
    populate();
}

Deck::~Deck() = default;

void Deck::populate() {
    clearHand();
    for (int s = Card::CLUBS; s <= Card::SPADES; ++s) {
        for (int r = Card::ACE; r <= Card::KING; ++r) {
            add(new Card(static_cast<Card::RANK>(r), static_cast<Card::SUIT>(s)));
        }
    }
}

void Deck::shuffle() {
    // Always use std::shuffle (random_shuffle removed in C++17).
    const auto seed = static_cast<unsigned>(
        std::chrono::high_resolution_clock::now().time_since_epoch().count());
    std::mt19937 rng(seed);
    std::shuffle(cardVector.begin(), cardVector.end(), rng);
}

void Deck::deal(Hand& aHand) {
    if (!cardVector.empty()) {
        aHand.add(cardVector.back());
        cardVector.pop_back();
    } else {
        std::cout << "Out of cards. Unable to deal.\n";
    }
}

void Deck::additionalCards(GenericPlayer& aGenericPlayer) {
    while (!aGenericPlayer.isBusted() && aGenericPlayer.isHitting()) {
        deal(aGenericPlayer);
        std::cout << aGenericPlayer << '\n';  // why: invokes GenericPlayer<< to show state
        if (aGenericPlayer.isBusted()) {
            aGenericPlayer.bust();
        }
    }
}

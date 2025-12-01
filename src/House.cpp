// File: src/House.cpp
/*
 * House implementation
 * Why: Dealer hits on 16 or less; flips first card when asked.
 */
#include "House.h"
#include <iostream>

House::House(const std::string& name)
    : GenericPlayer(name) {}

House::~House() = default;

bool House::isHitting() const {
    return getTotal() <= 16;
}

void House::flipFirstCard() {
    if (!cardVector.empty()) {
        cardVector[0]->flip();
    } else {
        std::cout << "No cards to flip.\n";
    }
}
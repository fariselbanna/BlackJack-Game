// File: blackjack/House.h
/*
 * Class: House
 * Base: GenericPlayer
 * Purpose: Dealer logic (hit on <=16) + flip first card.
 */
#ifndef HOUSE_H
#define HOUSE_H

#include "GenericPlayer.h"

class House : public GenericPlayer {
public:
    explicit House(const std::string& name = "Dealer");
    ~House() override;

    bool isHitting() const override;
    void flipFirstCard();
};

#endif // HOUSE_H
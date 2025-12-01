// File: blackjack/GenericPlayer.h
/*
 * Class: GenericPlayer (abstract)
 * Base: Hand
 * Purpose: Common player behavior; I/O and bust logic.
 */
#ifndef GENERICPLAYER_H
#define GENERICPLAYER_H

#include <string>
#include <iostream>
#include "Hand.h"

class GenericPlayer : public Hand {
public:
    explicit GenericPlayer(const std::string& name = "");
    virtual ~GenericPlayer();

    virtual bool isHitting() const = 0;

    bool isBusted() const;
    void bust() const;

    const std::string& getName() const;
    void setName(const std::string& n);

    friend std::ostream& operator<<(std::ostream& out, const GenericPlayer& gp);

protected:
    std::string name;
};

#endif // GENERICPLAYER_H
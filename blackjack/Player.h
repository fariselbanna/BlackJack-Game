// File: blackjack/Player.h
/*
 * Class: Player
 * Base: GenericPlayer
 * Purpose: Human player I/O: hit decision + result messages.
 */
#ifndef PLAYER_H
#define PLAYER_H

#include "GenericPlayer.h"

class Player : public GenericPlayer {
public:
    explicit Player(const std::string& name = " ");
    ~Player() override;

    bool isHitting() const override;

    void win() const;
    void lose() const;
    void push() const;
};

#endif // PLAYER_H
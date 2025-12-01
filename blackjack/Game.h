// File: blackjack/Game.h
/*
 * Class: Game
 * Purpose: Owns deck/house/player; runs one round per play().
 */
#ifndef GAME_H
#define GAME_H

#include <string>
#include "Deck.h"
#include "House.h"
#include "Player.h"

class Game {
public:
    explicit Game(const std::string& name);
    ~Game() = default;

    void play();

private:
    Deck deck;
    House house;
    Player player;
};

#endif // GAME_H

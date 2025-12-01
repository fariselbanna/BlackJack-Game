// File: src/Game.cpp
/*
 * Game implementation
 * Why: Encapsulates full round flow including hide/reveal and settlement.
 */
#include "Game.h"
#include <iostream>

Game::Game(const std::string& name)
    : deck(), house(), player(name) {
    player.setName(name);
    deck.populate();
    deck.shuffle();
}

void Game::play() {
    // initial two rounds: player then house
    for (int i = 0; i < 2; ++i) {
        deck.deal(player);
        deck.deal(house);
    }

    // hide dealer first card
    house.flipFirstCard();

    std::cout << player << '\n';
    std::cout << house << '\n';

    // player's hits
    deck.additionalCards(player);

    // reveal dealer first card
    house.flipFirstCard();
    std::cout << '\n' << house << '\n';

    // dealer hits
    deck.additionalCards(house);

    // settle outcome
    if (house.isBusted()) {
        if (!player.isBusted()) {
            player.win();
        }
    } else {
        if (!player.isBusted()) {
            int p = player.getTotal();
            int h = house.getTotal();
            if (p > h)      { player.win(); }
            else if (p < h) { player.lose(); }
            else            { player.push(); }
        }
    }

    // cleanup
    player.clearHand();
    house.clearHand();
}
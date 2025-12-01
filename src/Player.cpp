// File: src/Player.cpp
/*
 * Player implementation
 * Why: Prompt loop for hit; print outcomes.
 */
#include "Player.h"
#include <iostream>
#include <limits>

Player::Player(const std::string& name)
    : GenericPlayer(name) {}

Player::~Player() = default;

bool Player::isHitting() const {
    while (true) {
        std::cout << name << ", hit? (y/n): ";
        char ch{};
        if (!(std::cin >> ch)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        if (ch == 'y' || ch == 'Y') { return true; }
        if (ch == 'n' || ch == 'N') { return false; }
    }
}

void Player::win() const { std::cout << name << " wins!\n"; }
void Player::lose() const { std::cout << name << " loses.\n"; }
void Player::push() const { std::cout << name << " pushes.\n"; }

// File: src/main.cpp
/*
 * Entry point
 * Why: User prompts per spec; sentinel-controlled loop.
 */
#include <iostream>
#include <limits>
#include <string>
#include "Game.h"

int main() {
    std::cout << "Welcome to Blackjack!\n";
    char again = 'y';
    std::string name;

    std::cout << "Enter your name: ";
    std::getline(std::cin, name);
    if (name.empty()) { name = "Player1"; }

    while (again == 'y' || again == 'Y') {
        Game game(name);
        game.play();

        std::cout << "\nPlay again? (y/n): ";
        if (!(std::cin >> again)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            again = 'n';
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cout << "Thanks for playing!\n";
    return 0;
}
// File: src/GenericPlayer.cpp
/*
 * GenericPlayer implementation
 * Why: Abstract hit decision; shared output and bust behavior.
 */
#include "GenericPlayer.h"

GenericPlayer::GenericPlayer(const std::string& name)
    : name(name) {}

GenericPlayer::~GenericPlayer() = default;

bool GenericPlayer::isBusted() const {
    return getTotal() > 21;
}

void GenericPlayer::bust() const {
    std::cout << name << " busts.\n";
}

const std::string& GenericPlayer::getName() const {
    return name;
}

void GenericPlayer::setName(const std::string& n) {
    name = n;
}

std::ostream& operator<<(std::ostream& out, const GenericPlayer& gp) {
    out << gp.name << '\t';
    if (!gp.cardVector.empty()) {
        for (auto it = gp.cardVector.cbegin(); it != gp.cardVector.cend(); ++it) {
            out << *(*it) << '\t';
        }
        int total = gp.getTotal();
        if (total != 0) {
            out << '(' << total << ')';
        }
    } else {
        out << "<empty>";
    }
    return out;
}

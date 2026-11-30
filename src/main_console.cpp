#include <iostream>
#include "Player.h"

int main() {
    Player p(100);
    std::cout << "Casino: start with " << p.chips() << " chips\n";
}
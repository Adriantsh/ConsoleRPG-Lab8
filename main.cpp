#include "Game.h"

int main()  {
    try {
        Game game;
        game.run();
    } catch (std::string exceptionSring) {
        std::cout << exceptionSring;
    }
    return 0;
}
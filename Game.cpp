#include "Game.h"

Game::Game()
    : player("Hero", 100, 10),     // Name, health, attack power
      gameMap(30, 15, &player),     // Width, height, pointer to player
      running(true) {
    std::cout << "Welcome. The game is now running.\n";
}

void Game::run() {
    while (running) {
        std::cout << "\n\n\n";
        std::cout << "This is the Title of the Game!\n";
        gameMap.draw();
        player.displayStatus();
        std::cout << "X Position: " << player.getX();
        std::cout << "\nY Position: " << player.getY() << std::endl;
        processInput();
    }
}

void Game::processInput() {
    char input = std::cin.get();
    input = toupper(input);
    int newX = 0;
    int newY = 0;
    if (input == 'W') {
        newY = player.getY() - 1;
        newX = player.getX();
    } else if (input == 'S') {
        newY = player.getY() + 1;
        newX = player.getX();
    } else if (input == 'A') {
        newY = player.getY();
        newX = player.getX() - 1;
    } else if (input == 'D') {
        newY = player.getY();
        newX = player.getX() + 1;
    }
    if (!gameMap.isWall(newX, newY)) {
        player.setX(newX);
        player.setY(newY);
    }
}

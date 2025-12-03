#pragma once
#include <vector>
#include "Player.hpp"
#pragma once
#include <vector>
#include "Player.hpp"
#include "Enemy.hpp"
#include "Platform.hpp"
#include "Door.hpp"

enum GameState { MENU, PLAYING, GAME_OVER, VICTORY };

class Game {
public:
    Game();
    void reset();
    void update();
    void draw();

private:
    GameState state;
    Player player;
    Door door;
    std::vector<Enemy> enemies;
    std::vector<Platform> platforms;
    Texture2D background;
    Music music;
};

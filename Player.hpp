#pragma once
#include "raylib.h"
#include <vector>
#include "Platform.hpp"

class Player {
public:
    Vector2 pos;
    float speedY;
    Texture2D tex;

    Player();
    Player(float x, float y);

    void update(const std::vector<Platform>& platforms);
    void draw();
    Rectangle getRect();
    bool collides(Rectangle other);
};

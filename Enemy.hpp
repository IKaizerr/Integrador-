#pragma once
#include "raylib.h"

class Enemy {
public:
    Vector2 pos;
    float dir;
    Texture2D tex;

    Enemy();
    Enemy(float x, float y);

    void update();
    void draw();
    Rectangle getRect();
};

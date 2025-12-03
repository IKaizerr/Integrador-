#pragma once
#include "raylib.h"

class Door {
public:
    Vector2 pos;
    Texture2D tex;

    Door();
    Door(float x, float y);

    void draw();
    Rectangle getRect();
};

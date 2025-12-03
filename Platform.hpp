#pragma once
#include "raylib.h"

class Platform {
public:
    float x, y, w, h;
    Texture2D tex;

    Platform();
    Platform(float x, float y, float w, float h);

    void draw();
    Rectangle getRect() const;
};

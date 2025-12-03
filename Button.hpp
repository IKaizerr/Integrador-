#pragma once
#include "raylib.h"

class Button {
public:
    Rectangle rect;
    Sound sound;

    Button(float x = 600, float y = 250);

    bool isPressed();
    void draw() const;
};

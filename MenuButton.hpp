#pragma once
#include "raylib.h"
#include <string>

class MenuButton {
public:
    Rectangle rect;
    std::string text;
    Color colorNormal;
    Color colorHover;

    MenuButton(float x, float y, float w, float h, const char* t);

    bool isHover() const;
    bool isClicked() const;
    void draw() const;
};

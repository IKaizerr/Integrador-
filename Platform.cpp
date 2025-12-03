#include "Platform.hpp"

#include "Platform.hpp"

Platform::Platform() {}

Platform::Platform(float x, float y, float w, float h) {
    this->x = x;
    this->y = y;
    this->w = w;
    this->h = h;
    tex = LoadTexture("assets/platform.png");
}

void Platform::draw() {
    DrawTexturePro(tex,
        { 0,0,(float)tex.width,(float)tex.height },
        { x,y,w,h },
        { 0,0 }, 0, WHITE);
}

Rectangle Platform::getRect() const {
    return { x, y, w, h };
}

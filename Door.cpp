#include "Door.hpp"

#include "Door.hpp"

Door::Door() {}

Door::Door(float x, float y) {
    pos = { x, y };
    tex = LoadTexture("assets/door.png");
}

void Door::draw() {
    DrawTexture(tex, pos.x, pos.y, WHITE);
}

Rectangle Door::getRect() {
    return { pos.x, pos.y, (float)tex.width, (float)tex.height };
}

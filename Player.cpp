#include "Player.hpp"

Player::Player() {}

Player::Player(float x, float y) {
    pos = { x, y };
    speedY = 0;
    tex = LoadTexture("assets/player.png");
}

void Player::update(const std::vector<Platform>& platforms) {
    if (IsKeyDown(KEY_RIGHT)) pos.x += 4;
    if (IsKeyDown(KEY_LEFT)) pos.x -= 4;

    speedY += 0.8f;
    pos.y += speedY;

    for (const Platform& p : platforms) {
        Rectangle r = p.getRect();
        if (CheckCollisionRecs(getRect(), r)) {
            if (IsKeyPressed(KEY_SPACE)) speedY = -14;
        }
    }

    for (const Platform& p : platforms) {
        Rectangle r = p.getRect();
        if (CheckCollisionRecs(getRect(), r)) {
            if (speedY > 0 && pos.y + tex.height <= r.y + 10) {
                pos.y = r.y - tex.height;
                speedY = 0;
            }
        }
    }
}

void Player::draw() {
    DrawTexture(tex, pos.x, pos.y, WHITE);
}

Rectangle Player::getRect() {
    return { pos.x, pos.y, (float)tex.width, (float)tex.height };
}

bool Player::collides(Rectangle other) {
    return CheckCollisionRecs(getRect(), other);
}

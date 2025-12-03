#include "Enemy.hpp"

static const float ENEMY_SCALE = 0.2f;

Enemy::Enemy() {}

Enemy::Enemy(float x, float y) {
    pos = { x, y };
    dir = 2;
    tex = LoadTexture("assets/enemy.png");
}

void Enemy::update() {
    pos.x += dir;
    if (pos.x < 100 || pos.x > 700) dir *= -1;
}

void Enemy::draw() {
    DrawTexturePro(
        tex,
        { 0, 0, (float)tex.width, (float)tex.height },
        { pos.x, pos.y, tex.width * ENEMY_SCALE, tex.height * ENEMY_SCALE },
        { 0, 0 },
        0,
        WHITE
    );
}

Rectangle Enemy::getRect() {
    return {
        pos.x,
        pos.y,
        tex.width * ENEMY_SCALE,
        tex.height * ENEMY_SCALE
    };
}

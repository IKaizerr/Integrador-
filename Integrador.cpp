#include "raylib.h"
#include "Game.hpp"

int main() {
    InitWindow(800, 600, "TP Integrador - Axel");
    InitAudioDevice();
    SetTargetFPS(60);

    Game game;

    while (!WindowShouldClose()) {
        game.update();
        game.draw();
    }

    CloseAudioDevice();
    CloseWindow();
    return 0;
}

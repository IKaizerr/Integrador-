#include "Game.hpp"
#include "raylib.h"

Game::Game() {
    state = MENU;
    background = LoadTexture("assets/background.png");
    music = LoadMusicStream("assets/music.wav");
    PlayMusicStream(music);
    reset();
}

void Game::reset() {
    player = Player(100, 400);
    door = Door(720, 140);

    platforms.clear();
    platforms.push_back(Platform(0, 520, 800, 80));
    platforms.push_back(Platform(200, 430, 120, 20));
    platforms.push_back(Platform(380, 360, 120, 20));
    platforms.push_back(Platform(560, 290, 120, 20));
    platforms.push_back(Platform(300, 220, 120, 20));
    platforms.push_back(Platform(500, 150, 120, 20));

    enemies.clear();
    enemies.push_back(Enemy(220, 410));  // Plataforma 1
    enemies.push_back(Enemy(400, 340));  // Plataforma 2
    enemies.push_back(Enemy(520, 130));  // Plataforma cerca de la puerta
}

void Game::update() {
    UpdateMusicStream(music);

    if (state == MENU) {
        if (IsKeyPressed(KEY_ENTER)) {
            reset();
            state = PLAYING;
        }
        return;
    }

    if (state == PLAYING) {
        player.update(platforms);

        for (auto& e : enemies)
            e.update();

        for (auto& e : enemies) {
            if (player.collides(e.getRect())) {
                state = GAME_OVER;
                return;
            }
        }

        if (player.collides(door.getRect())) {
            state = VICTORY;
            return;
        }
    }

    if (state == GAME_OVER || state == VICTORY) {
        if (IsKeyPressed(KEY_R)) state = MENU;
    }
}

void Game::draw() {
    BeginDrawing();
    ClearBackground(RAYWHITE);

    DrawTexture(background, 0, 0, WHITE);

    if (state == MENU) {
        DrawText("TP INTEGRADOR", 240, 150, 40, BLACK);
        DrawText("ENTER para jugar", 280, 300, 20, DARKGRAY);
        DrawText("ESC para salir", 310, 340, 20, DARKGRAY);
    }

    if (state == PLAYING) {
        for (auto& p : platforms) p.draw();
        door.draw();
        for (auto& e : enemies) e.draw();
        player.draw();
    }

    if (state == GAME_OVER) {
        DrawText("GAME OVER", 270, 200, 40, RED);
        DrawText("R para volver al menu", 250, 300, 20, DARKGRAY);
    }

    if (state == VICTORY) {
        DrawText("GANASTE", 280, 200, 40, GREEN);
        DrawText("R para volver al menu", 250, 300, 20, DARKGRAY);
    }

    EndDrawing();
}

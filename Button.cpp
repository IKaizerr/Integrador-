#include "Button.hpp"

Button::Button(float x, float y) {
    rect = { x, y, 30, 30 };
    sound = LoadSound("assets/button.wav");
}

bool Button::isPressed() {
    if (IsMouseButtonPressed(MOUSE_LEFT_BUTTON) &&
        CheckCollisionPointRec(GetMousePosition(), rect)) {

        PlaySound(sound);
        return true;
    }
    return false;
}

void Button::draw() const {
    DrawRectangleRec(rect, YELLOW);
    DrawText("BTN", rect.x + 4, rect.y + 8, 12, BLACK);
}

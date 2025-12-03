#include "MenuButton.hpp"

MenuButton::MenuButton(float x, float y, float w, float h, const char* t) {
    rect = { x, y, w, h };
    text = t;
    colorNormal = DARKBLUE;
    colorHover = BLUE;
}

bool MenuButton::isHover() const {
    return CheckCollisionPointRec(GetMousePosition(), rect);
}

bool MenuButton::isClicked() const {
    return isHover() && IsMouseButtonPressed(MOUSE_LEFT_BUTTON);
}

void MenuButton::draw() const {
    DrawRectangleRec(rect, isHover() ? colorHover : colorNormal);

    DrawText(
        text.c_str(),
        rect.x + (rect.width / 2) - MeasureText(text.c_str(), 20) / 2,
        rect.y + rect.height / 2 - 10,
        20,
        WHITE
    );
}

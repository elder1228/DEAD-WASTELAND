#pragma once
#include "xbox_helpers.h"
#include <cstdint>

namespace DeadWastelandXbox {

    struct MenuColor {
        int r, g, b, a;
        MenuColor(int _r, int _g, int _b, int _a) : r(_r), g(_g), b(_b), a(_a) {}
    };

    class MenuRenderer {
    public:
        static void DrawRect(float x, float y, float width, float height, MenuColor color);
        static void DrawText(float x, float y, float scale, const char* text, MenuColor color);
        static void DrawMenuBox(float x, float y, float width, float height, MenuColor bgColor, MenuColor borderColor);
        static void DrawMenuItem(float x, float y, const char* text, bool isSelected, MenuColor selectedColor, MenuColor normalColor);
        static void DrawProgressBar(float x, float y, float width, float height, float percentage, MenuColor bgColor, MenuColor fillColor);
        static void DrawHeader(const char* title, MenuColor titleColor, MenuColor bgColor);
    };
}

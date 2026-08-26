#include "MenuRenderer.h"
#include "generated_offsets.h"

namespace DeadWastelandXbox {

    void MenuRenderer::DrawRect(float x, float y, float width, float height, MenuColor color) {
        InvokeNative(HASH_DRAW_RECT, x, y, width, height, color.r, color.g, color.b, color.a);
    }

    void MenuRenderer::DrawText(float x, float y, float scale, const char* text, MenuColor color) {
        InvokeNative(HASH_SET_TEXT_FONT, 0);
        InvokeNative(HASH_SET_TEXT_SCALE, scale, scale);
        InvokeNative(HASH_SET_TEXT_COLOUR, color.r, color.g, color.b, color.a);
        InvokeNative(HASH_SET_TEXT_ENTRY, "STRING");
        InvokeNative(HASH_ADD_TEXT_COMPONENT_STRING, text);
        InvokeNative(HASH_DRAW_TEXT, x, y);
    }

    void MenuRenderer::DrawMenuBox(float x, float y, float width, float height, MenuColor bgColor, MenuColor borderColor) {
        // Fundo
        DrawRect(x, y, width, height, bgColor);
        // Borda superior
        DrawRect(x, y - (height / 2) + 0.002f, width, 0.004f, borderColor);
        // Borda inferior
        DrawRect(x, y + (height / 2) - 0.002f, width, 0.004f, borderColor);
        // Borda esquerda
        DrawRect(x - (width / 2) + 0.002f, y, 0.004f, height, borderColor);
        // Borda direita
        DrawRect(x + (width / 2) - 0.002f, y, 0.004f, height, borderColor);
    }

    void MenuRenderer::DrawMenuItem(float x, float y, const char* text, bool isSelected, MenuColor selectedColor, MenuColor normalColor) {
        if (isSelected) {
            DrawRect(x, y, 0.25f, 0.035f, selectedColor);
        }
        MenuColor textColor = isSelected ? MenuColor(255, 255, 255, 255) : MenuColor(200, 200, 200, 255);
        DrawText(x - 0.11f, y - 0.015f, 0.35f, text, textColor);
    }

    void MenuRenderer::DrawProgressBar(float x, float y, float width, float height, float percentage, MenuColor bgColor, MenuColor fillColor) {
        DrawRect(x, y, width, height, bgColor);
        float fillWidth = width * (percentage / 100.0f);
        DrawRect(x - (width / 2) + (fillWidth / 2), y, fillWidth, height, fillColor);
    }

    void MenuRenderer::DrawHeader(const char* title, MenuColor titleColor, MenuColor bgColor) {
        DrawRect(0.5f, 0.08f, 0.3f, 0.05f, bgColor);
        DrawText(0.38f, 0.065f, 0.5f, title, titleColor);
    }
}

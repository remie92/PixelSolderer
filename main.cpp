#include "raylib.h"

int main() {
    InitWindow(960, 540, "Runtime Pixel Art");
    SetTargetFPS(60);

    const int w = 16;
    const int h = 16;

    // 1. Create an empty pixel buffer in CPU memory (RAM)
    Image img = GenImageColor(w, h, BLANK);

    // 2. Paint pixels procedurally (example: symmetrical retro badge/gem)
    Color border = Color{ 30, 30, 46, 255 };
    Color fill   = Color{ 243, 139, 168, 255 };
    Color shine  = Color{ 255, 255, 255, 255 };

    for (int y = 2; y < h - 2; ++y) {
        for (int x = 2; x < w / 2; ++x) {
            if ((x + y) % 3 != 0) {
                ImageDrawPixel(&img, x, y, fill);
                // Mirror horizontally for classic procedural sprite symmetry
                ImageDrawPixel(&img, (w - 1) - x, y, fill);
            }
        }
    }

    // Add a tiny top-left highlight pixel
    ImageDrawPixel(&img, 4, 4, shine);
    (void)border;

    // 3. Upload to GPU texture and free CPU Image copy
    Texture2D sprite = LoadTextureFromImage(img);
    UnloadImage(img);
    SetTextureFilter(sprite, TEXTURE_FILTER_POINT);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(Color{ 24, 24, 36, 255 });

        DrawTextureEx(sprite, Vector2{ 200.0f, 120.0f }, 0.0f, 8.0f, WHITE);

        EndDrawing();
    }

    UnloadTexture(sprite);
    CloseWindow();
    return 0;
}
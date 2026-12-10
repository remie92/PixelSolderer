#include "raylib.h"

#define WINDOW_WIDTH            (960u)
#define WINDOW_HEIGHT           (544u)

#define PIXEL_SIZE              (8u)

#define PIXEL_WIDTH             (WINDOW_WIDTH / PIXEL_SIZE)
#define PIXEL_HEIGHT            (WINDOW_HEIGHT / PIXEL_SIZE)

#define COL_BACKGROUND          Color{40, 40, 40, 255}
#define COL_CIRCUIT_BOARD       Color{10, 141, 73, 255}
#define COL_CIRCUIT_BOARD_LIGHT Color{19, 173, 93, 255}
#define COL_CIRCUIT_BOARD_DARK  Color{6, 117, 59, 255}

int main() {
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Runtime Pixel Art");
    SetTargetFPS(60);

    RenderTexture2D renderTexture = LoadRenderTexture(PIXEL_WIDTH, PIXEL_HEIGHT);

    Rectangle source = {
        0.0f,
        0.0f,
        (float)renderTexture.texture.width,
        -(float)renderTexture.texture.height};
    Rectangle dest = {
        0.0f,
        0.0f,
        (float)WINDOW_WIDTH,
        (float)WINDOW_HEIGHT};

    while (!WindowShouldClose()) {
        BeginTextureMode(renderTexture);
        ClearBackground(COL_BACKGROUND);

        DrawRectangle(2u, 2u, (PIXEL_WIDTH - 4u), (PIXEL_HEIGHT - 4u), COL_CIRCUIT_BOARD);

        DrawRectangle(2u, (PIXEL_HEIGHT - 3u), (PIXEL_WIDTH - 4u), 1u, COL_CIRCUIT_BOARD_DARK);
        DrawRectangle((PIXEL_WIDTH - 3u), 2u, 1u, (PIXEL_HEIGHT - 4u), COL_CIRCUIT_BOARD_DARK);

        DrawRectangle(2u, 2u, (PIXEL_WIDTH - 4u), 1u, COL_CIRCUIT_BOARD_LIGHT);
        DrawRectangle(2u, 2u, 1u, (PIXEL_HEIGHT - 4u), COL_CIRCUIT_BOARD_LIGHT);

        EndTextureMode();

        BeginDrawing();
        ClearBackground(BLACK);
        DrawTexturePro(renderTexture.texture, source, dest, Vector2{0.0f, 0.0f}, 0.0f, WHITE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
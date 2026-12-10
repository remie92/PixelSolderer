#include "raylib.h"

#define WINDOW_WIDTH            (960u)
#define WINDOW_HEIGHT           (544u)

#define PIXEL_SCALE             (8u)

#define PIXEL_WIDTH             (WINDOW_WIDTH / PIXEL_SCALE)
#define PIXEL_HEIGHT            (WINDOW_HEIGHT / PIXEL_SCALE)

#define COL_BACKGROUND          Color{40, 40, 40, 255}
#define COL_CIRCUIT_BOARD       Color{10, 141, 73, 255}
#define COL_CIRCUIT_BOARD_LIGHT Color{19, 173, 93, 255}
#define COL_CIRCUIT_BOARD_DARK  Color{6, 117, 59, 255}

int main() {
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Runtime Pixel Art");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(COL_BACKGROUND);

        DrawRectangle(PIXEL_SCALE * 2u, PIXEL_SCALE * 2u, PIXEL_SCALE * (PIXEL_WIDTH - 4u), PIXEL_SCALE * (PIXEL_HEIGHT - 4u), COL_CIRCUIT_BOARD);

        DrawRectangle(PIXEL_SCALE * 2u, PIXEL_SCALE * (PIXEL_HEIGHT - 3u), PIXEL_SCALE * (PIXEL_WIDTH - 4u), PIXEL_SCALE, COL_CIRCUIT_BOARD_DARK);
        DrawRectangle(PIXEL_SCALE * (PIXEL_WIDTH - 3u), PIXEL_SCALE * 2u, PIXEL_SCALE, PIXEL_SCALE * (PIXEL_HEIGHT - 4u), COL_CIRCUIT_BOARD_DARK);

        DrawRectangle(PIXEL_SCALE * 2u, PIXEL_SCALE * 2u, PIXEL_SCALE * (PIXEL_WIDTH - 4u), PIXEL_SCALE, COL_CIRCUIT_BOARD_LIGHT);
        DrawRectangle(PIXEL_SCALE * 2u, PIXEL_SCALE * 2u, PIXEL_SCALE, PIXEL_SCALE * (PIXEL_HEIGHT - 4u), COL_CIRCUIT_BOARD_LIGHT);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
#include "raylib.h"

int main() {
    const int width = 1280;
    const int height = 720;
    InitWindow(width, height, "WIP_GAME");
    SetTargetFPS(60);

    while(!WindowShouldClose()) {
        // Update game logic

        // Render game
        BeginDrawing();
        ClearBackground(DARKGREEN);
        DrawText("WIP_GAME", 20, 20, 30, WHITE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
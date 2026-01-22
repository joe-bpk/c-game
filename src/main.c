#include "game/game.h"
#include "raylib.h"

int main(void)
{
    // Initialization
    //--------------------------------------------------------------------------------------
    const int screenWidth  = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth,
               screenHeight,
               "raylib [core] example - basic window");

    SetTargetFPS(60); // Set our game to run at 60 frames-per-second
    //--------------------------------------------------------------------------------------

    Camera3D camera   = { 0 };
    camera.position   = (Vector3) { 10.0f, 10.0f, 10.0f };
    camera.target     = (Vector3) { 0.0f, 0.0f, 0.0f };
    camera.up         = (Vector3) { 0.0f, 1.0f, 0.0f };
    camera.fovy       = 45.0f;
    camera.projection = CAMERA_PERSPECTIVE;

    Level lvl = init_lvl();

    // Main game loop
    while (!WindowShouldClose()) { // Detect window close button or ESC key
        game_loop(lvl, camera);
    }

    // De-Initialization
    //--------------------------------------------------------------------------------------
    CloseWindow(); // Close window and OpenGL context
    //--------------------------------------------------------------------------------------
    clean_up(lvl);
    return 0;
}

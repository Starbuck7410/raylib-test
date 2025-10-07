#include "raylib.h"

//------------------------------------------------------------------------------------
// Program main entry point
//------------------------------------------------------------------------------------
int main(void)
{
    // Initialization
    //--------------------------------------------------------------------------------------
    const int screenWidth = 500;
    const int screenHeight = 20;
    SetConfigFlags(FLAG_WINDOW_TOPMOST | FLAG_WINDOW_MOUSE_PASSTHROUGH | FLAG_WINDOW_UNDECORATED | FLAG_WINDOW_TRANSPARENT);

    InitWindow(screenWidth, screenHeight, "raylib [core] example - basic window");
    SetTargetFPS(60);               // Set our game to run at 60 frames-per-second
    //--------------------------------------------------------------------------------------
    
    // Main game loop
    Vector2 windowPosition = GetWindowPosition();
    int dir = 2;

    while (!WindowShouldClose()){    // Detect window close button or ESC key
        // Update
        //----------------------------------------------------------------------------------
        // TODO: Update your variables here
        //----------------------------------------------------------------------------------

        // Draw
        //----------------------------------------------------------------------------------
        BeginDrawing();

            if(windowPosition.x > 1000 || windowPosition.x < 100){
                dir *= -1;
            }

            windowPosition = GetWindowPosition();
            windowPosition.x += dir;
            SetWindowPosition(windowPosition.x, windowPosition.y);
            ClearBackground((Color) {0, 0, 0, 0});

            DrawText("Congrats! You created your first window!", 0, 0, 20, LIGHTGRAY);

        EndDrawing();
        //----------------------------------------------------------------------------------
    }

    // De-Initialization
    //--------------------------------------------------------------------------------------

    
    CloseWindow();        // Close window and OpenGL context
    //--------------------------------------------------------------------------------------

    return 0;
}
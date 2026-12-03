#include <raylib.h>
int main(void) {
    InitWindow(960, 540, "Circuit Runner");
    SetTargetFPS(60);
    int player_x = 100;
    int player_y = 270;
    int speed = 4;
    while(!WindowShouldClose()) {
        BeginDrawing();
        if (IsKeyDown(KEY_W)) {
            player_y -= speed;
        }
        if (IsKeyDown(KEY_S)) {
            player_y += speed;
        }
        if (IsKeyDown(KEY_A)) {
            player_x -= speed;
        }
        if (IsKeyDown(KEY_D)) {
            player_x += speed;
        }
        

        ClearBackground(RAYWHITE);

        DrawCircle(player_x, player_y, 35.0, BLACK);
        
        EndDrawing();

    }
    return 0;

}
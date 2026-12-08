#include <raylib.h>

void InputPhase();
void DrawPhase(Texture2D player);

int main (void) {
  InitWindow(800, 600, "othala's hut");
  SetTargetFPS(60);
  ToggleBorderlessWindowed();

  Texture2D player = LoadTexture("assets/sprites/dumb.png");

  while (!WindowShouldClose()) {
    InputPhase();
    DrawPhase(player);
  }

  UnloadTexture(player);
  CloseWindow();
}

void InputPhase() {

}

void DrawPhase(Texture2D player) {
  BeginDrawing();
  ClearBackground(DARKGREEN);
  DrawTexture(player, 100, 100, WHITE);
  EndDrawing();
}

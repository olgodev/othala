#include <raylib.h>

typedef struct {
  Vector2 position; 
  Rectangle rect;
  Texture2D texture2D;
  Color color;
} GameObject;

GameObject* gameobject_new();
void gameobject_draw();

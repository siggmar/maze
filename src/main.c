#include <math.h>
#include <raylib.h>

struct Cell {
    int state;
    Color color;
};

typedef struct Grid {
    struct Cell cells[];
} grid;

// one from raylib is for 3D I guess
// draws simple line grid
void Draw2DGrid(int block_size, const int w, const int h) {
    int lines_h = h / block_size;
    int lines_v = w / block_size;
    for (int i = 0; i < lines_h; i++) {
        DrawLine(0, i * block_size, w, i * block_size, BLACK); // horizontal
    }
    for (int i = 0; i < lines_v; i++) {
        DrawLine(i * block_size, 0, i * block_size, h, BLACK); // vertical
    }
}

void draw_cell(int x, int y, const int w, const int h, int block_size,
               Color color) {
    int cell_x = floor((float)x / (float)block_size) * block_size;
    int cell_y = floor((float)y / (float)block_size) * block_size;

    DrawRectangle(cell_x, cell_y, block_size, block_size, color);
}

int main(void) {
    const int block_size = 60;
    const int screenWidth = 16 * block_size;
    const int screenHeight = 9 * block_size;

    InitWindow(screenWidth, screenHeight, "raylib [core] example - delta time");

    int currentFps = 60;
    SetTargetFPS(currentFps);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(WHITE);

        Draw2DGrid(block_size, screenWidth, screenHeight);
        DrawText(TextFormat("X: %d  Y: %d", GetMouseX(), GetMouseY()), 10, 10,
                 20, BLACK);

        if (IsMouseButtonDown(MOUSE_LEFT_BUTTON)) {
            int x = GetMouseX();
            int y = GetMouseY();

            draw_cell(x, y, screenWidth, screenHeight, block_size, RED);
        } else if (IsMouseButtonDown(MOUSE_RIGHT_BUTTON)) {
            int x = GetMouseX();
            int y = GetMouseY();

            draw_cell(x, y, screenWidth, screenHeight, block_size, BLUE);
        }

        EndDrawing();
    }

    CloseWindow();

    return 0;
}

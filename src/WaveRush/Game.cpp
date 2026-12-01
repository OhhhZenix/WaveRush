#include "WaveRush/Game.h"

#include "WaveRush/Constant.h"

#include <raylib.h>

namespace wr {

  Game::Game() : running_(true) {
    SetTargetFPS(wr::GAME_FPS);
    InitWindow(wr::GAME_WIDTH, wr::GAME_HEIGHT, "Wave Rush");
  }

  Game::~Game() {
    CloseWindow();
    running_ = false;
  }

  auto Game::Run() -> void {
    while (running_) {
      if (WindowShouldClose())
        Close();

      BeginDrawing();
      ClearBackground(RAYWHITE);
      EndDrawing();
    }
  }

  auto Game::Close() -> void { running_ = false; }

} // namespace wr

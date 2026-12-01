#include "WaveRush/Game.h"

#include "WaveRush/Constant.h"

#include <raylib.h>

namespace wr {

  Game::Game() : m_Running(true) {
    SetTargetFPS(wr::GAME_FPS);
    InitWindow(wr::GAME_WIDTH, wr::GAME_HEIGHT, "Wave Rush");
  }

  Game::~Game() {
    CloseWindow();
    m_Running = false;
  }

  auto Game::Run() -> void {
    while (m_Running) {
      if (WindowShouldClose())
        Close();

      BeginDrawing();
      ClearBackground(RAYWHITE);
      EndDrawing();
    }
  }

  auto Game::Close() -> void { m_Running = false; }

} // namespace wr

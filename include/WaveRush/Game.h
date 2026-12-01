#pragma once

namespace wr {

  class Game {
  public:
    Game();
    ~Game();
    Game(const Game& game) = delete;                    // copy construct
    Game(Game&& game) = delete;                         // move construct
    auto operator=(const Game& game) -> Game& = delete; // copy assign
    auto operator=(Game&& game) -> Game& = delete;      // move assign
    auto Run() -> void;
    auto Close() -> void;

  private:
    bool m_Running;
  };

} // namespace wr

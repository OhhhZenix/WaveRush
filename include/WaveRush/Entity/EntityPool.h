#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <tuple>
#include <vector>

namespace wr {

  using ComponentPool = std::tuple<std::vector<int>, std::vector<float>>;

  class EntityPool {
  public:
    static auto Instance() -> EntityPool&;
    template <typename T> auto HasComponent() -> bool;
    template <typename T> auto GetComponent() -> T&;

  private:
    ComponentPool m_Components;
    std::vector<std::uint32_t> m_Generations;
    std::vector<std::string> m_Tags;
    std::vector<bool> m_Alive;
    std::size_t m_MaxEntities;
    std::size_t m_NumEntities;

    EntityPool(std::uint32_t maxEntities);
  };

} // namespace wr

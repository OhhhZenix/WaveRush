#include "WaveRush/Entity/EntityPool.h"

#include "WaveRush/Constant.h"

#include <tuple>
#include <vector>

namespace wr {

  auto EntityPool::Instance() -> EntityPool& {
    static EntityPool s_EntityPool(wr::MAX_ENTITIES);
    return s_EntityPool;
  }

  EntityPool::EntityPool(std::uint32_t maxEntities) : m_MaxEntities(maxEntities), m_NumEntities(0) {
    std::apply([maxEntities](auto&... vec) -> auto { (vec.reserve(maxEntities), ...); }, m_Components);
    m_Generations.reserve(maxEntities);
    m_Tags.reserve(maxEntities);
    m_Alive.reserve(maxEntities);
  }

  template <typename T> auto EntityPool::HasComponent() -> bool { return false; }

  template <typename T> auto EntityPool::GetComponent() -> T& { return T{}; }

} // namespace wr

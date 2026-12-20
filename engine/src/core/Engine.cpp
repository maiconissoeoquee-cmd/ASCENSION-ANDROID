#include "ascension/core/Engine.hpp"

namespace ascension::core {

bool Engine::initialize() noexcept {
    // Foundation placeholder: platform services and subsystems are not wired yet.
    return true;
}

void Engine::shutdown() noexcept {}

std::string_view Engine::name() const noexcept {
    return "ASCENSION Engine";
}

} // namespace ascension::core

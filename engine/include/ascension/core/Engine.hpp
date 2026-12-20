#pragma once

#include <string_view>

namespace ascension::core {

class Engine final {
public:
    [[nodiscard]] bool initialize() noexcept;
    void shutdown() noexcept;
    [[nodiscard]] std::string_view name() const noexcept;
};

} // namespace ascension::core

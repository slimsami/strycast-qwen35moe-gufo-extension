#pragma once

#include "q35/ns.hpp"

#include <string_view>

namespace strycast::models::qwen {
inline constexpr std::string_view kHadamardMetadataKeys[] = {
    "prism.hadamard.version", "prism.hadamard.gdn_v_grouped"};
}  // namespace strycast::models::qwen

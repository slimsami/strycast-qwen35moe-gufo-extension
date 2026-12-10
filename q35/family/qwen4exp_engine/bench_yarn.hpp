#pragma once

#include "q35/ns.hpp"

#include <cstddef>
#include <cstdint>
#include <optional>
#include <string>

#include "gufo/ext/text.hpp"
#include "q35/family/qwen4exp_model/config.hpp"
#include "q35/family/qwen4exp_model/model_traits.hpp"
#include "q35/family/qwen4exp_model/ngram.hpp"
#include "q35/family/qwen4exp_model/rope_scaling.hpp"
#include "q35/family/qwen4exp_model/weights.hpp"

namespace strycast::models::qwen4exp {

[[nodiscard]] std::size_t Qwen4expBenchContext(
    const ext::TextBenchOptions& options);

[[nodiscard]] bool ResolveQwen4expBenchYarn(
    const ext::TextBenchOptions& options, std::uint32_t native,
    std::optional<RopeScaling>* scaling, std::string* error);

}  // namespace strycast::models::qwen4exp

namespace strycast::cli {
using models::qwen4exp::Qwen4expBenchContext;
using models::qwen4exp::ResolveQwen4expBenchYarn;
}  // namespace strycast::cli

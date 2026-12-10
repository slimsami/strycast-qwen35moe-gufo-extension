#include "q35/ns.hpp"
#include "q35/fnext/runner.hpp"

#include <utility>

#include "q35/family/qwen4exp_engine/stages.hpp"
#include "q35/family/qwen4exp_engine/weight_source.hpp"
#include "q35/fnext/kernels/rocm/model_ops.hpp"
#include "q35/fnext/traits.hpp"

namespace strycast::models::qwen38_flash_next {

std::shared_ptr<ext::TextModelRunner> CreateQwenFlashNextTextRunner(
    const ext::TextRunnerOptions& options, std::string* error) {
  return qwen4exp::CreateQwen4expTextRunner(Traits(), rocm::Ops(), options,
                                            error);
}

std::shared_ptr<ext::TextModelRunner> CreateQwenFlashNextTextRunner(
    const ext::TextRunnerOptions& options,
    std::unique_ptr<ext::qwen::qwen4exp::Stages> stages,
    std::unique_ptr<ext::qwen::qwen4exp::WeightSource> weights,
    std::string* error) {
  return qwen4exp::CreateQwen4expTextRunner(Traits(), rocm::Ops(), options,
                                            std::move(stages),
                                            std::move(weights), error);
}

}  // namespace strycast::models::qwen38_flash_next

#include "q35/ns.hpp"
#include <gufo/ext/experimental/text_tp.hpp>
#include <gufo/ext/generated/qwen38_flash_next_constants.hpp>
#include <gufo/ext/registry.hpp>
#include <gufo/ext/text.hpp>

#include "q35/fnext/probe.hpp"

#if defined(ENGINE_ENABLE_HIP)
#include "q35/family/qwen4exp_engine/runner.hpp"
#include "q35/fnext/kernels/rocm/model_ops.hpp"
#include "q35/fnext/runner.hpp"
#include "q35/fnext/traits.hpp"

namespace strycast::models::qwen38_flash_next {
namespace {

int RunBenchmark(const ext::TextBenchOptions& opt,
                 const std::shared_ptr<const core::GgufReader>& reader,
                 std::chrono::steady_clock::time_point model_load_start) {
  return qwen4exp::RunQwen4expBenchmark(Traits(), rocm::Ops(), opt, reader,
                                        model_load_start);
}

int RunPrompt(const ext::TextPromptOptions& opt, const core::GgufReader& reader,
              std::chrono::steady_clock::time_point model_load_start) {
  return qwen4exp::RunQwen4expPrompt(Traits(), rocm::Ops(), opt, reader,
                                     model_load_start);
}

int RunChat(const ext::TextPromptOptions& opt, const core::GgufReader& reader,
            std::chrono::steady_clock::time_point model_load_start) {
  return qwen4exp::RunQwen4expChat(Traits(), rocm::Ops(), opt, reader,
                                   model_load_start);
}

std::shared_ptr<ext::TextModelRunner> CreateRunner(
    const ext::TextRunnerOptions& options, std::string* error) {
  return CreateQwenFlashNextTextRunner(options, error);
}

std::shared_ptr<ext::TextModelRunner> CreateTpRunner(
    const ext::TextRunnerOptions& options,
    const ext::experimental::TpPair& pair, std::string* error) {
  return qwen4exp::CreateQwen4expTpTextRunner(Traits(), rocm::Ops(), options,
                                              pair, error);
}

}  // namespace
}  // namespace strycast::models::qwen38_flash_next
#endif

void qwen38_flash_next_provider_register(strycast::ext::Registry& registry) {
  const auto& provider = strycast::ext::generated::extension_qwen38_flash_next::
      kProvider_flash_next_q4;
  registry.AddProvider(provider);
#if defined(ENGINE_ENABLE_HIP)
  registry.AddTextProvider({
      .id = provider.id,
      .probe = &strycast::models::qwen38_flash_next::ProbeFlashNext,
      .probe_gguf = &strycast::models::qwen38_flash_next::ProbeFlashNextGguf,
      .create = &strycast::models::qwen38_flash_next::CreateRunner,
      .bench_driver = &strycast::models::qwen38_flash_next::RunBenchmark,
      .prompt_driver = &strycast::models::qwen38_flash_next::RunPrompt,
      .chat_driver = &strycast::models::qwen38_flash_next::RunChat,
      .sampling_defaults =
          &strycast::models::qwen38_flash_next::FlashNextSamplingDefaults,
      .speculative_defaults = {{.backend = "mtp",
                                .max_draft_tokens = 7,
                                .min_draft_tokens = 1}},
  });
  // The text provider's id: `--tp-world-size 2` finds the factory by it.
  strycast::ext::experimental::RegisterTpTextRunnerFactory(
      provider.id, &strycast::models::qwen38_flash_next::CreateTpRunner);
#endif
}

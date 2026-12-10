#include "q35/ns.hpp"
#include "q35/fnext/kernels/rocm/model_ops.hpp"

#include "q35/family/qwen4exp_kernels/qwen4exp_default_ops.hip.hpp"

namespace strycast::models::qwen38_flash_next::rocm {

const qwen4exp::rocm::Qwen4expOps& Ops() noexcept {
  // Every entry is the family default today.
  static constexpr qwen4exp::rocm::Qwen4expOps kOps =
      qwen4exp::rocm::DefaultOps<qwen4exp::kFlashNextGeometry>();
  return kOps;
}

}  // namespace strycast::models::qwen38_flash_next::rocm

#include "q35/ns.hpp"
#ifndef GUFO_MODELS_QWEN38_FLASH_NEXT_KERNELS_ROCM_MODEL_OPS_HPP_
#define GUFO_MODELS_QWEN38_FLASH_NEXT_KERNELS_ROCM_MODEL_OPS_HPP_

#include "q35/family/qwen4exp_kernels/qwen4exp_ops.hpp"

namespace strycast::models::qwen38_flash_next::rocm {

/// Qwen3.8-Flash-Next's operator table: the qwen4exp defaults at its geometry,
/// with any entry this model replaces (model_ops.hip.cpp).
[[nodiscard]] const qwen4exp::rocm::Qwen4expOps& Ops() noexcept;

}  // namespace strycast::models::qwen38_flash_next::rocm

#endif  // GUFO_MODELS_QWEN38_FLASH_NEXT_KERNELS_ROCM_MODEL_OPS_HPP_

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14198d350_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198d350_0) == 52, "");

struct s_14198d350_0;

__regs_t sub_14198d350(struct s_14198d350_0 *a1, uint128_t a2);
float sub_14198d440(float a1, uint128_t a2, float a3, float a4);

#ifdef __cplusplus
}
#endif

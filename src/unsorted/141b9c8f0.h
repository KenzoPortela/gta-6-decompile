#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b9c8f0_0 s_14128b5a0_37
#define s_141b9c8f0_1 s_14046d820_33
#define s_141b9c8f0_33 s_1400f25f0_32

struct s_141b9c8f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9c8f0_32) == 24, "");

struct s_14128b5a0_37;
struct s_14046d820_33;

void sub_141b9c8f0(struct s_141b9c8f0_0 *a1, struct s_141b9c8f0_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c084b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c084b0_0) == 20, "");
struct s_143c084b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c084b0_32) == 36, "");

struct s_143c084b0_0;

uint64_t sub_143c084b0(struct s_143c084b0_0 *a1);

#ifdef __cplusplus
}
#endif

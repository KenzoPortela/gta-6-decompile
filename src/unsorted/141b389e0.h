#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b389e0_0 s_1406ca770_0
#define s_141b389e0_32 s_1400056a0_0

struct s_141b389e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b389e0_1) == 29, "");

struct s_1406ca770_0;
struct s_141b389e0_1;

int32_t sub_141b389e0(struct s_141b389e0_0 *a1, struct s_141b389e0_1 *a2);

#ifdef __cplusplus
}
#endif

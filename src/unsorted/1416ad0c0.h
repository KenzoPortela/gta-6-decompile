#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416ad0c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[240];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ad0c0_0) == 280, "");

struct s_1416ad0c0_0;

void sub_1416ad0c0(struct s_1416ad0c0_0 *a1);

#ifdef __cplusplus
}
#endif

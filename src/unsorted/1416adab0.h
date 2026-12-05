#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416adab0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416adab0_0) == 36, "");

struct s_1416adab0_0;

void sub_1416adab0(struct s_1416adab0_0 *a1);

#ifdef __cplusplus
}
#endif

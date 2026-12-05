#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14211f470_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211f470_32) == 36, "");
#define s_14211f470_33 class_146628a10

void sub_14211f470(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

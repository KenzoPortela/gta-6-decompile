#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436263d0_33 s_1400095e0_35

struct s_1436263d0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436263d0_32) == 172, "");

void *sub_1436263d0(uint32_t a1);

#ifdef __cplusplus
}
#endif

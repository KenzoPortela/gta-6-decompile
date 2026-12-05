#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145552a10_33 s_1400682f0_33
#define s_145552a10_34 s_1400554e0_0

struct s_145552a10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145552a10_32) == 42, "");

int32_t sub_145552a10(uint64_t a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif

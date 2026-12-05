#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428479e0_33 s_140003730_35

struct s_1428479e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[140];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428479e0_32) == 164, "");

int32_t sub_1428479e0(uint32_t a1);

#ifdef __cplusplus
}
#endif

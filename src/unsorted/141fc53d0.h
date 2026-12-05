#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc53d0_33 s_140005d90_32

struct s_141fc53d0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[49];
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc53d0_32) == 98, "");

void *sub_141fc53d0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

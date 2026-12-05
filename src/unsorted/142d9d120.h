#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d9d120_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[205];
    uint8_t f0xfd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9d120_32) == 254, "");

int8_t sub_142d9d120(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14388a0e0_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[105];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a0e0_32) == 290, "");
struct s_14388a0e0_33 {
    uint8_t _pad_0x0[2712];
    uint8_t f0xa98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a0e0_33) == 2713, "");

int8_t sub_14388a0e0(uint32_t a1);

#ifdef __cplusplus
}
#endif

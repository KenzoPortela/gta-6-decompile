#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14570d770_0 s_140001550_33

struct s_14570d770_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[73];
    uint64_t f0x8d_64;
    uint8_t _pad_0x95[27];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570d770_32) == 200, "");

struct s_140001550_33;

void *sub_14570d770(struct s_14570d770_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

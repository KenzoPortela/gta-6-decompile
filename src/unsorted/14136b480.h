#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14136b480_32 s_14000c2f0_34

struct s_14136b480_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[120];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136b480_0) == 282, "");

struct s_14136b480_0;

void *sub_14136b480(struct s_14136b480_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

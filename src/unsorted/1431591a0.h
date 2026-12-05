#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431592d0_0 s_1431591a0_0

struct s_1431591a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[216];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[328];
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint8_t _pad_0x248[8];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431591a0_0) == 600, "");

struct s_1431591a0_0;
struct s_1431591a0_0;

int32_t sub_1431591a0(struct s_1431591a0_0 *a1, uint64_t a2, uint32_t a3);
void sub_1431592d0(struct s_1431592d0_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440ec7e0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[84];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[80];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[80];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ec7e0_0) == 360, "");

struct s_1440ec7e0_0;

void sub_1440ec7e0(struct s_1440ec7e0_0 *a1);

#ifdef __cplusplus
}
#endif

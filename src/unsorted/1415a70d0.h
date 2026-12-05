#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415a70e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a70e0_0) == 52, "");

struct s_1415a70e0_0;

void sub_1415a70d0(uint64_t a1, struct s_1415a70e0_0 *a2);
struct s_1415a70e0_0 *sub_1415a70e0(struct s_1415a70e0_0 *a1);

#ifdef __cplusplus
}
#endif

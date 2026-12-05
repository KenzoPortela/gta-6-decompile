#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141af33f0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af33f0_0) == 44, "");
struct s_141af33f0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af33f0_1) == 42, "");

struct s_141af33f0_0;
struct s_141af33f0_1;

void sub_141af33f0(struct s_141af33f0_0 *a1, struct s_141af33f0_1 *a2);

#ifdef __cplusplus
}
#endif

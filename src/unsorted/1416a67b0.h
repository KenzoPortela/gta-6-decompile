#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416a67b0_0 s_141680630_0
#define s_1416a67b0_32 s_140014650_34

struct s_1416a67b0_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a67b0_33) == 124, "");

struct s_141680630_0;

void sub_1416a67b0(struct s_1416a67b0_0 *a1);

#ifdef __cplusplus
}
#endif

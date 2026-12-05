#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e37af0_32 s_141956d60_34

struct s_141e37af0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e37af0_0) == 36, "");

struct s_141e37af0_0;

void sub_141e37af0(struct s_141e37af0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

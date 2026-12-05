#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b7dba0_0 s_140450a80_32

struct s_141d0ac10_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0ac10_1) == 40, "");

struct s_140450a80_32;
struct s_141d0ac10_1;

uint64_t sub_141d0ac10(struct s_141b7dba0_0 *a1, struct s_141d0ac10_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

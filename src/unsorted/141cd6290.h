#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14305bfa0_0 s_1400cb5a0_34

struct s_141cd6290_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd6290_32) == 40, "");

struct s_1400cb5a0_34;

void sub_141cd6290(struct s_14305bfa0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420fcf20_0 s_140e726c0_33
#define s_1420fcf20_32 s_140001440_34

struct s_1420fcf20_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[60];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fcf20_33) == 184, "");

struct s_140e726c0_33;

uint64_t sub_1420fcf20(struct s_1420fcf20_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454a5aa0_32 s_140283cf0_32
#define s_1454a5aa0_34 s_14000b5b0_33

struct s_1454a5aa0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[132];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[135];
    uint8_t f0x137_8;
    uint8_t f0x138_8;
    uint8_t _pad_0x139[1731];
    uint8_t f0x7fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a5aa0_33) == 2045, "");

void sub_1454a5aa0(void);

#ifdef __cplusplus
}
#endif

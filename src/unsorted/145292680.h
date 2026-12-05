#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145292680_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145292680_32) == 72, "");
struct s_145292680_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145292680_33) == 26, "");

int32_t sub_145292680(uint32_t a1);

#ifdef __cplusplus
}
#endif

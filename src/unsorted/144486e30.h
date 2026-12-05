#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144486e30_32 s_14011d940_37

struct s_144486e30_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144486e30_0) == 84, "");

struct s_144486e30_0;

int8_t sub_144486e30(struct s_144486e30_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fcbd80_32 s_140014650_34

struct s_142fcbd80_0 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[10];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcbd80_0) == 72, "");

struct s_142fcbd80_0;

int8_t sub_142fcbd80(struct s_142fcbd80_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

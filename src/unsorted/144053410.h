#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144053410_32 s_14056f5c0_33

struct s_144053410_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144053410_0) == 84, "");

struct s_144053410_0;

void sub_144053410(struct s_144053410_0 *a1);

#ifdef __cplusplus
}
#endif

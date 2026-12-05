#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aaae80_32 s_140049890_33
#define s_144aaae80_34 s_140003730_35

struct s_144aaae80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aaae80_33) == 36, "");

int32_t sub_144aaae80(uint32_t a1);

#ifdef __cplusplus
}
#endif

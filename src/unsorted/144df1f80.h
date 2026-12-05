#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144df1f80_35 s_144377040_33
#define s_144df1f80_32 s_14001ded0_32
#define s_144df1f80_34 s_140003ab0_36

struct s_144df1f80_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144df1f80_33) == 26, "");

struct class_1465e8fd0;

void *class_1465e8fd0__vf3(struct class_1465e8fd0 *self, uint32_t a2);

#ifdef __cplusplus
}
#endif

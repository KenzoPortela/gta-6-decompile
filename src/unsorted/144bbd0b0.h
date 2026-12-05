#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bbd0b0_32 s_1400095a0_32
#define s_144bbd0b0_35 s_14010e990_37

struct s_144bbd0b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbd0b0_33) == 16, "");
struct s_144bbd0b0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbd0b0_34) == 40, "");

struct s_143ba3970_0;

uint64_t sub_144bbd0b0(struct s_143ba3970_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

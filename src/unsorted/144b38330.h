#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b38330_32 s_140001440_32
#define s_144b38330_34 s_1405a66d0_33

struct s_144b38330_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[544];
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[4];
    uint8_t f0x240_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b38330_0) == 577, "");
struct s_144b38330_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b38330_33) == 4592, "");

struct s_144b38330_0;

int32_t sub_144b38330(struct s_144b38330_0 *a1);

#ifdef __cplusplus
}
#endif

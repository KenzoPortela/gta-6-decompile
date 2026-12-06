#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c088c0_0 s_140007b80_0
#define s_144c088c0_32 s_140014c20_0

struct s_144c088c0_33 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c088c0_33) == 904, "");
struct s_144c088c0_34 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c088c0_34) == 456, "");

struct s_140007b80_0;

uint64_t sub_144c088c0(struct s_144c088c0_0 *a1);

#ifdef __cplusplus
}
#endif

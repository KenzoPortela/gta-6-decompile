#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454e68d0_1 s_1400262f0_0
#define s_1454e68d0_32 s_14001b020_1
#define s_1454e68d0_33 s_14001b020_1
#define s_1454e68d0_34 s_14001b020_1

struct s_1454e68d0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454e68d0_0) == 80, "");

struct s_1454e68d0_0;
struct s_1400262f0_0;

void sub_1454e68d0(struct s_1454e68d0_0 *a1, struct s_1454e68d0_1 *a2);

#ifdef __cplusplus
}
#endif

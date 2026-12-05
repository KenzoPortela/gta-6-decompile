#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426f4100_32 s_1400016d0_33
#define s_1426f4100_1 s_140297620_32
#define s_1426f4100_33 s_1400095a0_32
#define s_1426f4100_36 s_14010e990_37

struct s_1426f4100_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f4100_34) == 16, "");
struct s_1426f4100_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f4100_35) == 40, "");

struct s_1410c8590_0;
struct s_140297620_32;

void sub_1426f4100(struct s_1410c8590_0 *a1, struct s_1426f4100_1 *a2);

#ifdef __cplusplus
}
#endif

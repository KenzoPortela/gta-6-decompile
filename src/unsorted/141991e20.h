#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141991ff0_32 s_1400ebd90_33
#define s_141991e20_0 s_1401ce310_0
#define s_141991e20_32 s_1401ce310_32
#define s_141991e20_33 s_1400247d0_1
#define s_141991e20_34 s_1400247d0_1
#define s_141991e20_35 s_140b39f40_33
#define s_141991ff0_33 s_1401ce460_34
#define s_141991ff0_35 s_14001b020_1

struct s_141991ff0_0 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[488];
    uint64_t f0x2f8_64;
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141991ff0_0) == 772, "");
struct s_141991ff0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141991ff0_34) == 104, "");

struct s_1401ce310_0;
struct s_141991ff0_0;

int32_t sub_141991e20(struct s_141991e20_0 *a1, void *a2);
void sub_141991ff0(struct s_141991ff0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif

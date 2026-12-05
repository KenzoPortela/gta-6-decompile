#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c38d0_0 s_1400016d0_33

struct s_1453c38d0_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
    uint8_t _pad_0x930[280];
    union { uint32_t f0xa48_32; float f0xa48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c38d0_32) == 2636, "");
struct s_1453c38d0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[99];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[32];
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[20];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[8];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c38d0_33) == 192, "");

struct s_1400016d0_33;

void sub_1453c38d0(struct s_1453c38d0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

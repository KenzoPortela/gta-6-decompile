#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417a9b20_32 s_1400016d0_33
#define s_1417a9b20_33 s_1400016d0_33
#define s_1417a9b20_0 s_14012ac40_0
#define s_1417a9b20_1 s_1417a9a00_32

struct s_1417a9b20_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[19];
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[19];
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[19];
    uint64_t f0x70_64;
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a9b20_2) == 125, "");

struct s_14012ac40_0;
struct s_1417a9a00_32;
struct s_1417a9b20_2;

uint64_t sub_1417a9b20(struct s_1417a9b20_0 *a1, struct s_1417a9b20_1 *a2, struct s_1417a9b20_2 *a3);

#ifdef __cplusplus
}
#endif

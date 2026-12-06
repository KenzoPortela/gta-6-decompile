#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d4b830_32 s_1400e7bc0_33
#define s_143d4b830_33 s_14000aa70_32
#define s_143d4b830_34 s_1400e7bc0_33
#define s_143d4b830_35 s_14000aa70_32

struct s_143d4b830_3 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4b830_3) == 24, "");
#define s_143d4b830_1 class_1462e6510

#define s_143d4b830_1 class_1462e6510
struct class_1462e6510;
struct s_143d4b830_3;

uint64_t sub_143d4b830(uint64_t a1, struct s_143d4b830_1 *a2, uint64_t a3, struct s_143d4b830_3 *a4);

#ifdef __cplusplus
}
#endif

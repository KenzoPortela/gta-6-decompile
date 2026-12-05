#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14213f190_0 s_1400016d0_33
#define s_14213f190_33 s_140281810_2

struct s_14213f190_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[5016];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213f190_32) == 5048, "");
struct s_14213f190_35 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213f190_35) == 4592, "");
struct s_14213f190_36 {
    uint8_t _pad_0x0[9376];
    uint8_t f0x24a0_8;
    uint8_t _pad_0x24a1[879];
    union { uint32_t f0x2810_32; float f0x2810_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213f190_36) == 10260, "");
#define s_14213f190_34 class_1463e5de0

struct s_1400016d0_33;

uint64_t sub_14213f190(struct s_14213f190_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
